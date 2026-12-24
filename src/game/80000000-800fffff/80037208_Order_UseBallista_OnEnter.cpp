/* Order_UseBallista_OnEnter @ 80037208 EXACT GC/2.7 -O4,s -str pool (lift.py) */
/* Field names: reaction_codes, reaction_params (8002ecd4: code 8 keeps the old one). */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct VB0 { };
struct VT0 : VB0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(struct Order *, int, int); };
extern "C" {
extern char *sda13_m7504;
void Order_UseBallista_SetTarget(struct Order *, VT0 *, int, int, int);
void Show__8MessagesFiUiiUif(void *, const char *, int, int, int, f32);
const char *Ent_BALLISTA3_GetDismountText(void *);
}
/* An order with a grab object (+0x5c); 80038f24 gets the same object (its owner is +0x20). The two offsets of the
   copy loop stay live into the call of slot 44 (r5/r6 in the DOL), so they are passed on as the lifter found them. */
struct Order {
    char p0[0x20];
    VT0 *owner;
    char p24[0x2c - 0x24];
    int reaction_codes[6];
    u16 reaction_params[6];
    char p50[0x58 - 0x50];
    int x58;
    void *x5c;
    u8 taken;               /* the owner's answer */
    char p61[0x7c - 0x61];
    Order *source;
    u8 x80;
    char p81[3];
    f32 x84;
    f32 x88;
};
extern "C" void Order_UseBallista_OnEnter(Order *o, Order *from) {
    int i;
    int offHalf;
    int offWord;
    o->source = from;
    for (i = 0; i < 6; i++) {
        o->reaction_codes[i] = from->reaction_codes[i];
        o->reaction_params[i] = from->reaction_params[i];
        offHalf = i * 2 + 68;
        offWord = i * 4 + 44;
    }
    o->x58 = 1;
    o->taken = o->owner->v44(from, offHalf, offWord);
    if (o->taken != 0) {
        Order_UseBallista_SetTarget(o, o->owner, 0, 1, 0);
        Show__8MessagesFiUiiUif(sda13_m7504 + 6856, Ent_BALLISTA3_GetDismountText(o->x5c), 0, 2, 0, 0.0f);
        o->x88 = 0.0f;
    }
    o->x80 = 0;
    o->x84 = 0.0f;
}
