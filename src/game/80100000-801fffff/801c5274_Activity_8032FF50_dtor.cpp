/* Activity_8032FF50_dtor @ 801c5274  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   Destructor in slot +8 of the GC vtable 0x8032ff50 (entries 801c5274, 801c5440, 801c5880). Xbox partner 0x6d950 ->
   0x68e20: tests the s8 at +0x2c, passes pool + i*0x4c + 0x20 to the slot release (0x12ae40, GC 8017cd40), clears
   bit 7 and sets bit 6 of the owner's flag byte; then the middle class (vtable 0x8032ff64, whose +8 is 801c4bfc)
   releases the +0x24 handle (0x15cc60, GC 80291a18) and chains to the activity base destructor 80022bbc with 0.
   The vtable pointer sits at +0xc, after the base's data (stored at 801c5294 and 801c52f0), so the classes are
   written without virtual functions and each teardown stage stores its own table explicitly through the address-named
   data symbols D_8032ff50 and D_8032ff64, so the object emits no vtable, RTTI or C++ destructor symbol.
   Activity_base_dtor (catalogue symbol of 80022bbc) gets this in r3 and 0 in r4 (801c5310..801c5318).
   The ABI entry accepts null (801c5284); only a live object reaches release() and the qualified base destructor.
   MWCC retains the base destructor check at 801c52c4.
   Grey call, Arr<T, N>: the GC forms &slots[i] as (pool + i*0x4c) and then +0x20 in the same register
     (801c52ac..801c52b0), as in 8017be18..8017be20 for the same pool; a native array folds the 0x20 into the index.
   Grey call, pool pointer local: the DOL loads the pool pointer at 801c529c, before the slot test, so it is read
     into a local first; the global is not const here (a const pointer is scheduled above the vtable store).
 * 801c5440 uses owner and shot at +4 and +0x2c. 801c4bfc repeats the handle release. character_generated.h identifies flags233. */
#include "match/ctx.h"

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct E { char p0[0x233]; Bits flags233; };
struct S { char p0[0x4c]; };
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct P { char p0[0x20]; Arr<S, 6> slots; };
struct S80291a18 { int x0; int x4; void *x8; void **xc; };
struct M { char p0[0x218]; S80291a18 pool; };
struct VTable;

extern "C" P *sda_m6b50;
extern "C" M *sda_m69c0;
extern "C" VTable D_8032ff50, D_8032ff64;
extern "C" void near2_8017cd40(S *s); /* catalogue: (int r3); it receives the slot address */
extern "C" void fn_80291a18(S80291a18 *l, int *ip);

struct B {
    int x0;
    E *owner;
    int x8;
    VTable *vt;
};
extern "C" B *__dt__8ActivityFv(B *b, int flag);

struct C : B {
    char p10[0x24 - 0x10];
    int handle;
    ~C() {
        vt = &D_8032ff64;
        if (handle != -1) fn_80291a18(&sda_m69c0->pool, &handle);
        __dt__8ActivityFv(this, 0);
    }
};
struct O : C {
    char p28[4];
    s8 shot;
    void release() {
        vt = &D_8032ff50;
        P *p = sda_m6b50;
        if (shot >= 0) near2_8017cd40(&p->slots[(u8)shot]);
        owner->flags233.b7 = 0;
        owner->flags233.b6 = 1;
    }
};

extern "C" O *Activity_8032FF50_dtor(O *o) {
    if (o) {
        o->release();
        o->C::~C();
    }
    return o;
}
