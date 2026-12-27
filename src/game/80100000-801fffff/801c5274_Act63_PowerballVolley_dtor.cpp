/* Act63_PowerballVolley_dtor @ 801c5274  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   Destructor in slot +8 of the GC vtable 0x8032ff50 (entries 801c5274, 801c5440, 801c5880). Xbox partner 0x6d950 ->
   0x68e20: tests the s8 at +0x2c, passes pool + i*0x4c + 0x20 to the slot release (0x12ae40, GC 8017cd40), clears
   bit 7 and sets bit 6 of the owner's flag byte; then the middle class (vtable 0x8032ff64, whose +8 is 801c4bfc)
   releases the +0x24 handle (0x15cc60, GC 80291a18) and chains to the activity base destructor 80022bbc with 0.
   Grey call, Arr<T, N>: the GC forms &slots[i] as (pool + i*0x4c) and then +0x20 in the same register
     (801c52ac..801c52b0), as in 8017be18..8017be20 for the same pool; a native array folds the 0x20 into the index.
   Grey call, pool pointer local: the DOL loads the pool pointer at 801c529c, before the slot test, so it is read
     into a local first; the global is not const here (a const pointer is scheduled above the vtable store).
 * 801c5440 uses owner and shot at +4 and +0x2c. 801c4bfc repeats the handle release. character_generated.h identifies flags233. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct S { char p0[0x4c]; };
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct P { char p0[0x20]; Arr<S, 6> slots; };
struct S80291a18 { int x0; int x4; void *x8; void **xc; };
struct M { char p0[0x218]; S80291a18 pool; };
extern "C" P *sda_m6b50;
extern "C" M *sda_m69c0;
extern "C" void NegPickupShot_Stop(S *s); /* catalogue: (int r3); it receives the slot address */
extern "C" void PriestessSteams_Stop(S80291a18 *l, int *ip);
struct HoverBase : Activity {    /* 0x801c4bfc */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    char p10[0x24 - 0x10];
    int handle;
    virtual ~HoverBase() {
        if (handle != -1) PriestessSteams_Stop(&sda_m69c0->pool, &handle);
    }
};
struct Act63_PowerballVolley : HoverBase {
    char p28[4];
    s8 shot;
    virtual ~Act63_PowerballVolley();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act63_PowerballVolley::~Act63_PowerballVolley() {
    P *p = sda_m6b50;
    s8 i = shot;
    if (i >= 0) NegPickupShot_Stop(&p->slots[(u8)i]);
    owner->flags233.b7 = 0;
    owner->flags233.b6 = 1;
}
