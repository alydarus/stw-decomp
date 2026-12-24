/* 80163f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_UpdateActive */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fd918
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern float D_80360434[];
extern void CombatManager_Reset(CombatManager *);
extern void CombatManager_ReadNotes(CombatManager *);
static inline u32 hor1(u32 f, u32 a) { f = a | f; return f; }
static inline u32 hor2(u32 f, u32 a) { f = f | a; return f; }
static inline u32 hor3(u32 f, u32 a) { return a | f; }
static inline void upd(CombatManager *t) {
    struct Slot *e;
    struct Ring *r_;
    s8 c;
    r_ = &(*(struct Ring *)&t->ring);
    t->ring.posted_types = 0;
    for (c = 0; c < 10; c++) {
        e = &r_->slot[c];

        if (e->isfree == 0) {
            if (e->listeners & 0x2000000) {
                e->isfree = 1; e->type = 1; e->flag = 0; r_->live -= 1;
            } else {
                e->listeners |= 0x2000000;
                r_->pending = hor1(e->type, r_->pending);
            }
        }
    }
}
int CombatManager_UpdateActive(CombatManager *t) {
    struct Ring *r_;
    s8 n;
    if (t->active != 1 || t->owner->flags23a.b1 || t->owner->flags233.b0) {
        CombatManager_Reset(t);
        t->active = 0;
        return 0;
    }
    upd(t);
    *(u32 *)((char *)t + 0xd4) = 0x2000;
    n = (t->ring.posted_types & 0x2000) ? t->ring.live : 0;
    if (n) CombatManager_ReadNotes(t);
    if (t->last_melee_flag != t->melee_flag) {
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        char *m = (char *)t;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x2000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(u8 *)s = 0;
        s->flag = 1;
    }
    t->frame_time = D_80360434[1];
    t->time_in_flag = t->time_in_flag + D_80360434[1];
    return 1;
}
