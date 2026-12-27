/* 8012a358 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_cancel_attack; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
#define RING_POSTN(MGR, TYPE, MSG, SLOT)     r_->pending |= (TYPE); i_ = r_->write; st_ = i_;     do { (SLOT) = &r_->slot[i_];         if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; }         i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_);     Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL;     done_##SLOT:
#define CANCEL(MGR, TYPE)         if ((MGR)->ring.pending & (TYPE)) {             for (; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];                 if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fab8c
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct Tab { char p[0x2a]; u16 v[8]; } Tab;
typedef struct P { char p0[0x1ac]; int anim_id; char p1b0[0x24c - 0x1b0]; B8 b24c; B8 b24d; char p24e[0x30c - 0x24e]; B8 b30c; char p30d[0x348 - 0x30d]; int attack_state; } P;
/* the combat manager: message ring at +8 (ringm.h), script override at +0x12c (AI modules spec) */
typedef struct Mgr { char p0[8]; struct Ring ring; char pe0[0x12c - 0xe0]; int script_override; } Mgr;
typedef struct O { char p0[0x24]; P *owner; Mgr *manager; char p2c[0x3c - 0x2c]; B8 b3c; char p3d[0xc8 - 0x3d]; u8 aim_mode; } O;
extern Tab *AttackTable_get(P *);
int TargetModule_cancel_attack(O *o) {
    P *p = o->owner;
    int k;
    if (!p->b30c.b1) return 0;
    if (p->attack_state == 2 && (k = p->anim_id, k <= 0x3a) && k >= 0x31 && !(*(u16 *)((char *)AttackTable_get(p)->v + (k - 0x31) * 2) & 0x80)) {
        Mgr *m;
        struct Slot *s;
        struct Ring *r_;
        s8 i_;
        s8 st_;
        s32 k_;
        P *q;
        k_ = 0;
        q = o->owner;
        q->b24c.b1 = 1;
        q->b24c.b4 = 1;
        q->b24d.b3 = 1;
        o->b3c.b3 = k_;
        o->b3c.b0 = k_;
        o->b3c.b1 = k_;
        o->aim_mode = k_;
        m = o->manager;
        if (m->script_override) {
            r_ = &m->ring;
            CANCEL(m, 0x20000)
            RING_POSTN(m, 0x20000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            s->flag = 1;
            m->script_override = 0;
        }
        return 1;
    }
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, anim_id, Shared_Character, anim.clip_id) && AT(P, b24c, Shared_Character, activity) && AT(P, b24d, Shared_Character, activity.data.flags.byte.lo) &&
    AT(P, b30c, Shared_Character, state30c) && AT(P, attack_state, Shared_Character, health.attack_state));
SAME_LAYOUT(Mgr, AT(Mgr, ring, Shared_CombatManager, ring) && AT(Mgr, script_override, Shared_CombatManager, script_override));
