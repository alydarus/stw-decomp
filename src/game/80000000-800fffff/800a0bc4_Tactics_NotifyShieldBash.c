/* 800a0bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_NotifyShieldBash; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0d80..8c retains the store through a null slot. */
/* health_generated.h gives owner and retaliate fields. character_generated.h gives char_type and combat_mgr. GC 800a2774 gives fighter links. ringm.h gives pending and slot fields. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
extern void CombatManager_PostNearbyShieldBash(CombatManager *, Character *);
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
extern void Debug_Printf(char *, ...);
extern void Debug_FlushPrint_stub(void);
static inline void rel(MsgRing *t) {
    int k;
    for (k = 0; k < 10; k++) {
        MsgSlot *en = &t->slot[k];
        if (!en->is_free && en->type == 0x40000) {
            en->is_free = 1;
            en->type = 1;
            en->flag = 0;
            t->live--;
            break;
        }
    }
}
static inline MsgSlot *alloc(MsgRing *t) {
    s8 start = t->write;
    s8 k = start;
    do {
        MsgSlot *en = &t->slot[k];
        if (en->is_free) {
            en->is_free = 0;
            en->flag = 0;
            en->listeners = 0;
            en->type = 0x40000;
            t->live++;
            t->write = k + 1;
            if (t->write == 10) t->write = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    Debug_FlushPrint_stub();
    return 0;
}
void Tactics_NotifyShieldBash(Health *o) {
    int i;
    Character *e;
    Character *f;
    int j;
    for (i = 0; i < 8; i++) {
        for (e = o->groups[i].leader; e != 0; e = e->health.group_next) CombatManager_PostNearbyShieldBash(e->combat_mgr, o->owner);
    }
    if (o->owner->char_type != 0) return;
    {
        float k = 0.1f * (float)o->retaliate_level;
        o->attack_timer = 0.1f + k;
    }
    for (j = 0; j < 8; j++) {
        /* GC 800a0c58..5c adds the group stride before loading +0x64. */
        AttackGroup *group = (AttackGroup *)((char *)&o->groups + j * sizeof(AttackGroup));
        for (f = group->leader; f != 0; f = f->health.group_next) {
            CombatManager *s = f->combat_mgr;
            MsgRing *t;
            MsgSlot *en;
            if (s->active == 0) continue;
            t = &s->ring;
            if (t->posted_types & 0x40000) rel(t);
            t->posted_types |= 0x40000;
            en = alloc(t);
            en->arg.on = 0;
            en->arg2.on = 1;
            en->flag = 1;
        }
    }
}
