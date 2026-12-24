/* 80191a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_Fire */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
/* Names: as in 80191a08 and 80190d94; times in seconds, ticks and shotDelay in frames */
typedef struct {
    char p0[0x44];
    int kind;                 /* 2 is the lighting gun (80191bcc) */
    char p48[0xb8 - 0x48];
    u32 muzzles;
    char pbc[4];
    float shotTime;
    u32 shotsPerLoad;
    float reloadTime;
    char pcc[8];
    u32 loadCount;
    int reloadStartTrigger;
    char pdc[0x1a0 - 0xdc];
    u32 shotsLeft;
    u32 loadsLeft;
    u32 reloadTicks;
    int shotDelay;
    char p1b0[8];
    u32 muzzle;               /* the one that shoots, 800385e0 */
} O;
extern float sda_m8000;
extern char D_8035b330[];
extern void Ent_BALLISTA3_PlayFireAnimation(O *);
extern u32 __cvt_fp2unsigned(float);
extern void EntityManager_trigger(void *, int, O *);
static inline u8 can(O *o) {
    u8 r = 0;
    if (o->loadsLeft != 0 || o->loadCount == 0) r = 1;
    return r;
}
void Ent_BALLISTA3_Fire(O *o) {
    o->muzzle = (o->muzzle + 1) % o->muzzles;
    Ent_BALLISTA3_PlayFireAnimation(o);
    if (o->shotsPerLoad != 0 && o->shotsLeft != 0) o->shotsLeft--;
    if (o->kind == 2) return;
    if (o->shotsLeft == 0 && o->shotsPerLoad != 0) {
        if (can(o) && o->reloadTicks == 0 && can(o)) {
            o->shotsLeft = 0;
            o->reloadTicks = __cvt_fp2unsigned(o->reloadTime * sda_m8000);
            EntityManager_trigger(D_8035b330, o->reloadStartTrigger, o);
            if (o->loadCount != 0) o->loadsLeft--;
        }
    } else {
        o->shotDelay = __cvt_fp2unsigned(o->shotTime * sda_m8000);
    }
}
