# Moving registers with ordinary source changes

For functions where the instructions are already right and only register numbers (or the order of two
instructions) differ. Compiler: mwcceppc GC 2.7, `-O4,s`, C++ exceptions off. Addresses are functions that match
with the method, unless marked "partial". Every change below is something a programmer could really have written;
use it only if the result still reads like game code.

## 1. How the compiler picks registers

It works in three steps. If you can guess steps 1 and 2, you can predict which source change moves a register.

**Step 1 - every value gets a number.** From low to high:

1. the function's own parameters (`this` or the first parameter is the lowest);
2. named locals: the LAST declared is lowest, the FIRST declared is highest. Locals of an inner block lie below those
   of the function's outer scope. The order of the assignments does not matter;
3. a variable with a second, separate life (reused later for something else): the later life gets a new, higher number;
4. parameters and locals of inlined functions. The first call site is highest; a helper called inside a helper lies
   below the outer helper;
5. unnamed results: conversions, loads used once, values returned by helpers.

A local that is set once and read once usually gets no number of its own: it is pasted into the place of use.
Naming such a value changes nothing. It stays a real variable when
- it is read twice, or
- it is loaded from memory and something is stored to memory before it is used, or
- it is changed by a compound assignment with a variable: `t *= s;` (`t += 1` is not enough).

**Step 2 - the visiting order.** Two values are neighbours when both are alive at the same time. The compiler walks
the values from the lowest number to the highest, again and again, and sets aside each value that has fewer
neighbours left than there are registers (29 integer, 32 float). Setting one aside lowers its neighbours' counts.
Registers are then given in the REVERSE order:
- values that survived the first walk (long life, many neighbours) are served first;
- inside one walk, the highest number is served first.

So a parameter, although it has the lowest number, can still get r31: it lives through the whole function, has too
many neighbours in the first walk, and is served before the locals.

What counts as a neighbour:
- every value alive at the same time, and the scratch registers (12 integer, 14 float) if the value lives across a call;
- each copy that the compiler later merges away. A helper argument held in a local, or a helper that returns on two
  paths, adds 1 to the count of everything alive across it. A macro or a helper with a single `return` adds nothing.

**Step 3 - which register.** The value takes the first free one:
- scratch first: r0, r3, r4 ... r12 (f0, f1 ... f13), if it does not live across a call;
- then a saved register that is already in use in this function;
- then a new saved register, counting down from r31 (f31).

**Reading the original backwards**
- r31, r30, r29 ... in the original is the order in which the long-lived values were served.
- r3, r4, r5 ... inside one block is the order for the short-lived ones.
- Write that list down first, then make your numbers come out in the same order.
- A parameter in r31 where yours has a local there: either your parameter has too few neighbours (a helper is
  missing somewhere in its life), or your local has too many.
- After registers are chosen, instructions are ordered once more. Two swapped instructions are often only the result
  of a swapped register. Fix registers first.

## 2. Source changes that renumber a value

**Declaration order = register order.** Declare the variable the original keeps in r31 first, the next one second, and
so on. A variable that takes over a dead register goes right after the one it replaces. Try this before
anything else. (80242efc; partial 8024d0d8)

**Helper locals are served before the function's own locals.** If the original serves a value before your named
locals, it was probably a local of an inline. Move the whole block that computes AND uses it into the helper. (802892f8)

    inline void fade(P *p, u8 age) { u8 *c = ...; if (age < in) c[3] = ...; else c[3] = ...; }

**Served last of its group = local of an inner block.** Give it a copy inside the braces. (80242efc)

**One variable per purpose.** Reusing `h` for the second rectangle's height gives it a different number from a new
variable `h3`. Try both. The same goes for loop counters: a counter shared by two loops is numbered from the
first one. (801da984, a fresh counter for every loop; partial 800c0e1c)

**Declare in the middle of the block, at first use,** when the original loads it late. (800c1f08)

**Sub-objects.** Pass `const V4 &` of the member to the helper, not the global pointer: the value becomes an unnamed one
and moves up (801e84cc). `slot[k].field = x;` creates the address later than `S *s = &slot[k];` (8013f270).

**Three values through a setter.** `set3(d, x, y, z)` numbers x, y, z differently from three separate stores. With
helpers such as `Add` and `Scale` written on top of one `Set(o, x, y, z)`, the z product is made first. (8028b790)

**Counts of neighbours.** To push a long-lived `o` up to r31, use a helper that returns on two paths where the game
plausibly had one: a lookup that returns the slot or 0, a `Next(i)` that changes its argument. A message string held in
a `const char *msg` local that is then passed on counts too. (80125968, 80135100)

**Operand order of `+` and `|`.** The side that needs fewer registers goes first, whatever you wrote. If both sides are
equal, your text order counts. A variable changed in place is the way to swap them: `w = (w << 16) | h;`. (800ca01c)

## 3. The best general methods

**Flag bits in the constructor's initialiser list.** The original has `lhz / rlwimi / sth` for 1-bit flags: they were
set in the list. `lbz / stb`: they were set in the body. One class can have both. (801517d8)

    Base(A *o, int id) : f2(0), f3(0), f4(1), owner(o), id(id) {}

**Write the whole constructor as classes.** Base, member and derived constructors plus real `new T[n]`, all of them:
converting only one part changed nothing, converting all fixed the registers at once. (801bcaf0)

**Enum for a kind code.** The original loads a constant and still compares it (`li r4,4; cmpwi r4,6`), or it makes the
index before the table address. A plain `int` is folded; an enum variable or parameter is not. The enum
must be 32 bits wide, hence the last, unused value:

    enum StatId { STAT_NONE = -1, STAT_0, STAT_1, STAT_COUNT, STAT_FORCE = 0x7fffffff };

Use it only with evidence that the value is a kind code: the same table indexed by the same field in other
functions, or a switch on it. Cite that address in the file header. (80044474)
If the function also tests the range, first try a small `Clamp(i)` with two returns; no enum is needed. (8004c5d8)

**Float into a byte: no cast.** `c.a = 128.0f * x;` and `c.a = (int)(128.0f * x);` give the same instructions, but
nearby loads and stores come out in another order. Try this when only the order differs. (800be3e4)

**Chained rotations.** One expression, with members that return `V4 &`, and both sin and cos behind small
functions that return `float`. Any one of these alone does little. (80222b20, 80214554)

    V4 p = V4(0.0f, 0.0f, r).RotY(wrap(a)).RotX(wrap(b));

**Search for rare constants.** Take an odd constant from your function (0x30a1, say) and look for it in the rest of the
game. If another function holds the same block out of line, your block is an inlined copy of it: write it as that
method. This is also the evidence an inline needs. (800aa14c)

**Array address kept in one register and stepped** (`add rN = obj + i*size`, then `addi rN,rN,K`): take the array
first, then the element. `&o->part[i]` does not give it. (80242efc; partial 8027b080)

    P *list = o->part; P *p = &list[i];

**`const` in a parameter is visible.** Loads through a `const T *` parameter may move across stores and out of loops. If
the original loads again after a store, the parameter was not `const`; if it does not, try `const`.
(800d2e10 not const, 801f9138 const)

**Accessor to get a second load.** If the original loads the same field twice, one read went through a member
function taking or returning `const`. This replaces a wrong `volatile`. (80016d34)

**Vector classes instead of x, y, z by hand.** `operator+`, `operator-`, `operator*` and constructors fix many float
registers at once. `V4(m[0][3], m[1][3], m[2][3])` loads z, y, x; a vector built by its constructor also loads z before
x. `v / k` with a local reciprocal inside the operator serves the reciprocal early. (802746f4, 8025b008, 80011410)

**Multiply or divide.** `x / 2.0f` and `x * 0.5f` are the same instruction with different register numbers. (800c1f08)

**Colour and texture bytes.** A setter with `int` parameters gives every byte its own value; with `u8` parameters it
does not. (800d2194, 800d3d6c)

    void C4::set(int r, int g, int b, int a);

**Local tables.** `C4 col = { 0x80, 0x80, 0x80, 0x80 };` is copied from a constant as whole words. A local with a
constructor, or set byte by byte, is not. Look at how the original fills it. (800dd374)

**Index split into block and slot.** For `n >> 4` and `n - block * 16`: the same register for n and slot means the index
is changed in place; two registers mean a find method with a reference result. (800c3b40)

    q = k >> 4; k -= q * 16; h = &blocks[q];
    Block *find(u32 i, u32 &k) { i += first; k = i - (i >> 4) * 16; return &blocks[i >> 4]; }

**A constant loaded late for no visible reason.** The compiler cuts a straight run of code once it holds more than about
100 simple operations, at the next statement, and moves nothing across the cut. A slightly longer or shorter natural
spelling before that point moves the cut. (partial 800c723c)

**Stack slots.** The caller's own structs come first, then those of its helpers, then those of helpers inside helpers.
Read the slot order before you invent helpers. (8003cc60)

**Order of work**
1. Get every instruction right, ignoring registers.
2. Look for a matched function of the same shape and copy its style.
3. Declaration order.
4. Which block was a helper, which value was a vector object.
5. Only then single expressions.

### Iterator objects for pool loops

A loop over a pool may come from a small iterator class. Its members count as separate values, so the registers are
handed out in this order: pool pointer, result of `get()`, counter. With a plain local pointer and counter, the result
of `get()` comes before the pool pointer.

Signs: the pool pointer is loaded once before the loop and has the lowest free register, and a pointer that was just
set to 0 is tested again. Example: 8017bdf8.

```cpp
struct PartIter {
    Pool *pool;
    u8 i;
    PartIter(Pool *p) : pool(p), i(0) { }
    bool more() const { return i < 6; }
    void next() { i++; }
    Part *get() const {
        Part *list = pool->part;   /* take the array first */
        Part *p = list + i;
        if (p->live) return p;
        return 0;
    }
};
```

Both parts are needed: the class alone, or `list` alone, does not match. The binary proves the effect, not the class
itself, so say in the file header that the class is inferred.

### More single changes worth trying

Each of these made or nearly made a real function match. Use them only where the binary shows the sign.

| Sign in the binary | Try |
|---|---|
| A loop counter sits in r30 or r31, above the parameters | Declare the locals used inside the loop at function scope first, and the counter last (80224b54) |
| Only the order of the `li rX, 0` lines before a loop is wrong | Count the output slot separately: `n = 0; for (i = 0; i < 12; n++, i++)` with `out[n]` and `table[i]` (80224b54) |
| A table value used as an array index has the wrong register | Put it in a named local of the enum type first: `BoneId bone = table[i]; x = bones[bone];` (800918ac) |
| A pointer that is read once is loaded before a flag test (`lwz`, then `subfe`) | `Q *q = o->p; f(q, o->flag ? true : false);` A conditional between definition and use keeps `q` as its own variable; `o->flag != 0` does not (801c0bc8) |
| A 0/1 result goes into `rlwimi` without a `clrlwi` mask | Flag bytes as `bool a : 1` bit-fields, set from a `bool` inline that keeps the tested value in a local (801c64e0) |
| Random or maths calls with each sum finished right after its own call | Write the call directly inside the sum, without a helper function around it (80050680) |
| A member is loaded a second time | Read one of the two uses through a small inline that takes a `const` pointer; leave the other direct (8013ce10, 801271a0) |
| A template method is expanded into itself | Define it inside the class and add a small caller, so the compiler writes the one copy (80009af0, 802674b4). No inline pragma needed |
| One variable set in two branches has the wrong register | Swap `k = c ? a : b;` and `if (c) k = a; else k = b;`: the first result is a temporary, the second keeps the variable's number |

## 4. What does not work
Do not spend time on these; many attempts over many functions changed nothing:
- naming a value that is read once, or adding braces around it (see step 1 for the exceptions);
- changing declaration order to fix two UNNAMED values: they follow the order of evaluation. Change the
  statement or argument order, or the helper;
- swapping the text of `a + b` when one side needs more registers than the other;
- wrapping a value in a helper that only returns it, or reading an element through several layers of getters;
- giving a plain constant its own variable (it is folded again; only the enum case above survives);
- trying hundreds of orders at random. If twenty sensible forms give the same result, the shape is wrong: a helper,
  a vector object or a `const` is missing or too many;
- fixing registers while instructions are still missing. Every missing instruction shifts the numbers.

Not accepted even when it matches: assembly, optimisation pragmas, `volatile` on normal memory, helpers that only
steer the compiler, permuter output, undefined behaviour the original does not have, filler strings.
