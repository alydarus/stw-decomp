/* 80056908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_ResetCounts */
/* Field names: arrows (8017896c adds the ammunition of a pickup); keys (8017896c: the key pickup). */
//CPP
#include "match/ctx.h"

#include "match/player_progress.h"

extern "C" void PlayerProgress_ResetCounts(PlayerProgress *p) {
    p->x0.b1 = 0;
    p->x0.b2 = 0;
    p->x0.b3 = 0;
    p->x0.b4 = 0;
    p->x0.b5 = 0;
    p->x0.b6 = 0;
    p->x1.b1 = 0;
    p->arrows = 30;
    p->unread_28 = 0;
    p->saved_weapon = 0;
    p->keys = 0;
    p->secrets = 0;
}
