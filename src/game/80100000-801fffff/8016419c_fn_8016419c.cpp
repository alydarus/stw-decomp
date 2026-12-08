/* fn_8016419c @ 8016419c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no casts, no zero parameter). Runs the function pointer
   at +0x18 of the objects at +0x104 and +0x108 and of each of the seven at +0xe0 (bctrl through r12, so these are
   pointer fields, not virtuals), then clears three flag bytes and resets ten 0x14-byte slots at +8. The DOL keeps
   the slot base in its own register (addi r7,r31,8 at 80164220) and copies the counter from the shared zero
   (mr r5,r4), the shape of a reset inline with a named base and element pointer; the s8 counter is the extsb at
   8016423c. */
typedef unsigned char u8;
typedef signed char s8;
struct Fn { char p0[0x18]; void (*run)(Fn *f); };
struct Slot {
    char p0[8];
    u8 b8, b9, ba;
    char pb;
    int xc;
    char p10[4];
};
struct O {
    char p0[8];
    Slot slot[10];
    char pd0[0xc];
    u8 xdc, xdd, xde;
    char pdf;
    Fn *xe0[7];
    char pfc[8];
    Fn *x104;
    Fn *x108;
    char p10c[0x28];
    int x134;
    int x138;
};
static inline void reset(O *o)
{
    Slot *s = o->slot;
    Slot *e;
    s8 k;
    o->xdc = 0;
    o->xdd = 0;
    o->xde = 0;
    for (k = 0; k < 10; k++) {
        e = &s[k];
        e->xc = 1;
        e->b8 = 1;
        e->b9 = 0;
        e->ba = 0;
    }
}
extern "C" void fn_8016419c(O *o);
void fn_8016419c(O *o)
{
    if (o->x104->run) {
        o->x104->run(o->x104);
    }
    if (o->x108->run) {
        o->x108->run(o->x108);
    }
    for (int i = 0; i < 7; i++) {
        Fn *f = o->xe0[i];
        if (f && f->run) {
            f->run(f);
        }
    }
    reset(o);
    o->x134 = 0;
    o->x138 = 0;
}
