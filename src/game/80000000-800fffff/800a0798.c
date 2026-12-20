/* 800a0798 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0798 */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    fn_8007bad8(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:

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
typedef struct E { char pad0[0x43c]; struct E *next; char pad1[0x548 - 0x440]; char *s; } E;
extern void fn_8012aa40(void *, void *);
extern void fn_80135cc4(void *, void *);
void fn_800a0798(char *o, u8 a, u8 b) {
    int j;
    E *f;
    {
        float k = 0.1f * (float)*(u8 *)(o + 0x40);
        *(f32 *)(o + 0x20) = 0.1f + k;
    }
    for (j = 0; j < 8; j++) {
        for (f = *(E **)(o + j * 0x14 + 0x64); f != 0; f = f->next) {
            char *m = f->s;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            if (*(u8 *)m == 0) continue;
            r_ = (struct Ring *)(m + 8);
            RING_POSTP(m, 0x40000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)s = a;
            *((u8 *)s + 4) = b;
            s->flag = 1;
        }
    }
}
