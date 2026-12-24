/* Ent_FORCE_PATHFIND_OnCharacterCross @ 8022711c  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S8022711ca {
    char p0[0x23a];
    BF8 flags23a;
    char p23b[0x215];
    char x450[0xf8];
    void *combat_mgr;
} S8022711ca;
typedef struct S8022711cb {
    char p0[0x108];
    void *x108;
} S8022711cb;
M2C_UNK Finish__4PathFv(char *);
void SteeringHelper_force_pathfind(void *, s32);

void Ent_FORCE_PATHFIND_OnCharacterCross(s32 arg0, S8022711ca *arg1, u8 arg2) {
    S8022711cb *temp_r3;

    if (arg1 != NULL) {
        if (arg2 == 0) {
            arg1->flags23a.b2 = 0;
            return;
        }
        arg1->flags23a.b2 = 1;
        Finish__4PathFv(arg1->x450);
        temp_r3 = arg1->combat_mgr;
        if (temp_r3 != NULL) {
            SteeringHelper_force_pathfind(temp_r3->x108, arg0 + 0x44);
        }
    }
}
