/* 80023ccc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetState6_Recoil__14CombatActivityFv */
/* Field names: combat_mgr (character_generated.h). */
//CPP
#include "match/ctx.h"

/* G2 t42w draft with the post as the ringm.h RING_POST macro */
#include "match/G2/act3.h"
extern "C" {
#include "match/B/ringm.h"
}
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df758
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
#define X348(o) (*(int *)((char *)(o) + 0x348))
struct CombatActivity : Activity {
    char p10[0x3b - 0x10]; unsigned char x3b;
    void SetState6_Recoil();
};
void CombatActivity::SetState6_Recoil() {
    s32 k_;
    ((H16 *)this)->h6 = 6;
    owner->flags235.b4 = 0;
    {
        Character *o = owner;
        if (o->anim.clip_id != 0x49) o->flags5d0.b7 = o->flags5d0.b5 = o->flags5d0.b6 = 0;
    }
    k_ = 0;
    X348(owner) = k_;
    {
        char *m = (char *)((void *)owner->combat_mgr);
        if (m && *(u8 *)m) {
            struct Slot *s;
            struct Ring *r_;
            s8 i_;
            s8 st_;
            r_ = (struct Ring *)(m + 8);
            RING_POSTP(m, 0x400000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            s->flag = 1;
        }
    }
    loop(owner, 0x1a);
    x3b = 0;
}
