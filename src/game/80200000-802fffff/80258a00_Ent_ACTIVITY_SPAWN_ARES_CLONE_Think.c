/* Ent_ACTIVITY_SPAWN_ARES_CLONE_Think @ 80258a00  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
#include "include/shared/character.h"
typedef struct S80258a00a {
    char p0[0x20];
    void *x20;
    char p24[0x38];
    u8  x5c;
} S80258a00a;
typedef struct S80258a00b {
    char p0[0xc8];
    void *xc8;
} S80258a00b;
extern S80258a00b *sda13_m62a8;
s32 fn_8002ebcc(void *);
void Ent_ACTIVITY_SPAWN_ARES_CLONE_Think(S80258a00a *arg0) {
    f32 temp_f2;
    f32 temp_f3;
    Character *temp_r3;
    Character *temp_r4;
    Character *temp_r5;

    temp_r5 = arg0->x20;
    temp_r4 = sda13_m62a8->xc8;
    temp_f3 = temp_r5->pos.z - temp_r4->pos.z;
    temp_f2 = temp_r5->pos.x - temp_r4->pos.x;
    if (((u8) arg0->x5c != 0) || (((temp_f2 * temp_f2) + (temp_f3 * temp_f3)) > (1.0f))) {
        fn_8002ebcc(arg0);
        return;
    }
    temp_r5->flags236.b2 = 1;
    temp_r3 = arg0->x20;
    temp_r3->flags236.b5 = 0;
}
