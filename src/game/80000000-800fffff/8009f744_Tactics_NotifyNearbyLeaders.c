/* Tactics_NotifyNearbyLeaders @ 8009f744 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_NotifyNearbyLeaders; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Unset read in the original. 8009f794 reads t.w from sp+0x24 before a store, then 8009f7ec copies it to v.w. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
#include "match/B/ringm.h"
typedef struct V4 { float x, y, z, w; } V4;
typedef struct CombatManager { u8 x0; char p1[7]; struct Ring ring; } CombatManager;
/* combat_mgr as in include/include/character_generated.h; place[8] as in 800a1eec. */
typedef struct Q { char p0[0x14]; V4 pos; char p24[0x548 - 0x24]; CombatManager *combat_mgr; } Q;
typedef struct Place { Q *x0; char p4[0x14 - 4]; } Place;
typedef struct O { char p0[4]; Q *owner; char p8[0x64 - 8]; Place place[8]; } O;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
void Tactics_NotifyNearbyLeaders(O *o, Q *p, float r) {
    Q *w;
    s8 i;
    for (i = 0; i < 8; i++) {
        Q *q = o->place[i].x0;
        if (q && p != q) {
            V4 t;
            V4 v; V4 *pt = &t; V4 *pv = &v;
            w = o->owner;
            pt->z = q->pos.z - w->pos.z;
            pt->y = q->pos.y - w->pos.y;
            pt->x = q->pos.x - w->pos.x;
            pv->x = pt->x;
            pv->y = pt->y;
            pv->z = pt->z;
            pv->w = pt->w;
            if (pv->x * pv->x + pv->z * pv->z <= r) {
                char *m = (char *)q->combat_mgr;
                struct Ring *r_;
                struct Slot *s;
                s8 i_;
                s8 st_;
                s32 k_;
                if (!((CombatManager *)m)->x0) {
                    r_ = &((CombatManager *)m)->ring;
                    for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
                        if (t_->isfree == 0 && t_->type == 8) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
                }
                r_ = &((CombatManager *)m)->ring;
                RING_POST(m, 8, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                *(Q **)s = w;
                s->sender = 9;
                s->flag = 1;
            }
        }
    }
}
