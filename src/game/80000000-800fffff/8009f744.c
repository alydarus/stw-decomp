/* 8009f744 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009f744 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
#include "match/B/ringm.h"
typedef struct V4 { float x, y, z, w; } V4;
typedef struct Ent { int x0; int x4; u8 free; u8 x9; char pad[2]; int xc; int x10; } Ent;
typedef struct T { Ent e[10]; u32 xc8; char padcc[0xd5 - 0xcc]; u8 count; s8 next; } T;
typedef struct S { u8 x0; char pad[7]; T t; } S;
typedef struct Q { char p0[0x14]; float x14; float x18; float x1c; char p20[0x528]; S *x548; } Q;
typedef struct O { char p0[4]; Q *x4; } O;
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
static inline void rel(T *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->xc == 8) {
            en->free = 1;
            en->xc = 1;
            en->x9 = 0;
            t->count--;
            break;
        }
    }
}
static inline Ent *alloc(T *t) {
    s8 start = t->next;
    s8 k = start;
    do {
        Ent *en = &t->e[k];
        if (en->free) {
            en->free = 0;
            en->x9 = 0;
            en->x10 = 0;
            en->xc = 8;
            t->count++;
            t->next = k + 1;
            if (t->next == 10) t->next = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline float sq(double a) { return (float)a * (float)a; }
static inline float add(float a, float b) { return b + a; }
void fn_8009f744(O *o, Q *p, float r) {
    Q *w;
    s8 i;
    for (i = 0; i < 8; i++) {
        Q *q = *(Q **)((char *)o + i * 0x14 + 0x64);
        if (q && p != q) {
            V4 t;
            V4 v; V4 *pt = &t; V4 *pv = &v;
            w = o->x4;
            pt->z = q->x1c - w->x1c;
            pt->y = q->x18 - w->x18;
            pt->x = q->x14 - w->x14;
            pv->x = pt->x;
            pv->y = pt->y;
            pv->z = pt->z;
            pv->w = pt->w;
            if (add(sq(pv->z), sq(pv->x)) <= r) {
                char *m = (char *)q->x548;
                struct Ring *r_;
                struct Slot *s;
                s8 i_;
                s8 st_;
                s32 k_;
                if (!*(u8 *)m) {
                    r_ = (struct Ring *)(m + 8);
                    for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
                        if (t_->isfree == 0 && t_->type == 8) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
                }
                r_ = (struct Ring *)(m + 8);
                RING_POST(m, 8, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                *(Q **)s = w;
                s->sender = 9;
                s->flag = 1;
            }
        }
    }
}
