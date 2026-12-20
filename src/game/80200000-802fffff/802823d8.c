/* 802823d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802823d8 */
#include "match/ctx.h"
// variant 1: { P *q = t->p18; q->f24c.a1 = 
static const char *const pre_pool[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo"
};
/* ringm.h - macro form of the exact ring-Post expansion (80142994 / rg1.c).
 * The caller declares   struct Ring *r_ = (struct Ring *)(MGR + 8); struct Slot *s; s8 i_; s8 st_; s32 k_;   (in this order)
 * MGR is an expression for the manager pointer (char *), SLOT receives the slot (NULL when the ring is full). */

struct Slot { f32 arg; s32 sender; u8 isfree; u8 flag; u8 p[2]; s32 type; s32 listeners; };
struct Ring { struct Slot slot[10]; u32 pending; u8 pad[9]; u8 live; s8 write; };
int fn_8007bad8(const char *, ...);
void fn_8007bb7c(void);
#define RING_POST(MGR, TYPE, MSG, SLOT) \
    if ((*(u32 *)((MGR) + 0xD0)) & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    fn_8007bad8(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:
typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F8;
typedef struct { char pad[0x5d0]; F8 f5d0; } O;
typedef struct { char pad[0xc4]; int xc4; char pad1[0x24c - 0xc8]; F8 f24c; F8 f24d; char pad2[0x548 - 0x24e]; char *x548; char pad3[0x5d0 - 0x54c]; F8 f5d0; } P;
typedef struct { int a; O *o; char pad[0x10]; P *p18; } T;
extern void *sda13_m62a8;
extern char D_803af484[];
void fn_80020b5c(void *, O *, int, int, int);
void fn_80204340(void *, int, P *);
void fn_802585cc(void *, int);
void fn_802823d8(T *t) {
    char *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    t->o->f5d0.a3 = 0;
    { P *q = t->p18; q->f24c.a1 = 1; q->f24c.a4 = 1; q->f24d.a3 = 1; } 
    if (t->p18->f5d0.a2) fn_80020b5c(&t->p18->f24c, t->o, 3, 4, 0);
    else fn_80020b5c(&t->p18->f24c, t->o, 3, 3, 0);
    if (t->p18->xc4 == 0x34 && sda13_m62a8) {
        fn_80204340(D_803af484, 0x8e, t->p18);
        fn_802585cc(sda13_m62a8, 0x28);
    }
    c = t->p18->x548;
    if (c && *(u8 *)c) {
        r_ = (struct Ring *)(c + 8);
        RING_POST(c, 0x1000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        s->flag = 1;
    }
}
