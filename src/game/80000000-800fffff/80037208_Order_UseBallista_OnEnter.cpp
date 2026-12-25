/* Order_UseBallista_OnEnter @ 80037208 EXACT GC/2.7 -O4,s -str pool (lift.py) */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
/* Field names: reaction_codes, reaction_params (8002ecd4: code 8 keeps the old one). */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct VB0 { };
struct VT0 : VB0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(struct Order *, int, int); };
extern "C" {
extern char *sda13_m7504;
void Order_UseBallista_SetTarget(struct Order *, VT0 *, int, int, int);
void Show__8MessagesFiUiiUif(void *, int, u32, int, u32, f32);
int Ent_BALLISTA3_GetDismountText(void *);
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
    int state;
    void *ballista;
    u8 by_player;           /* the owner's answer */
    char p61[0x7c - 0x61];
    Order *order_to_resume;
    u8 pulling_back;
    char p81[3];
    f32 pull_back;
    f32 weight;
};
extern "C" void OnEnter__17Order_UseBallistaFP15EntityInterface(Order *o, Order *from) {
    int i;
    int offHalf;
    int offWord;
    o->order_to_resume = from;
    for (i = 0; i < 6; i++) {
        o->reaction_codes[i] = from->reaction_codes[i];
        o->reaction_params[i] = from->reaction_params[i];
        offHalf = i * 2 + 68;
        offWord = i * 4 + 44;
    }
    o->state = 1;
    o->by_player = o->owner->v44(from, offHalf, offWord);
    if (o->by_player != 0) {
        Order_UseBallista_SetTarget(o, o->owner, 0, 1, 0);
        Show__8MessagesFiUiiUif(sda13_m7504 + 6856, Ent_BALLISTA3_GetDismountText(o->ballista), 0, 2, 0, 0.0f);
        o->weight = 0.0f;
    }
    o->pulling_back = 0;
    o->pull_back = 0.0f;
}
