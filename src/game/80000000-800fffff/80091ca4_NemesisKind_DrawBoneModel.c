/* 80091ca4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NemesisKind_DrawBoneModel */
#include "match/ctx.h"
/* Copies the matrix of bone 9 into the effect while it is switched on, then relinks it.
   The bone index is an enum-typed local: the DOL keeps it unfolded (li r0,9 at 0x80091ccc, slwi r3,r0,6 two words later), see [CL158a]. */
typedef unsigned char u8;
typedef enum { BONE_NONE = -1, BONE_0 = 0, BONE_9 = 9 } Bone;
typedef struct { int v[16]; } Mtx;
typedef struct { char p0[0x18c]; Mtx *bones; } Skel;
typedef struct { void *a, *b, *c; } Link;
typedef struct {
    char p0[0x6a8];
    Skel *skel;    /* 0x6a8 */
    char p6ac[0xa84];
    u8 on;    /* 0x1130 */
    char p1131[0x3];
    Link head;    /* 0x1134 */
    char xc[0x8];    /* 0x1140 */
    Mtx mtx;    /* 0x1148 */
} O;
extern void DrawList_AddTransformed(Link *, char *);
void DrawBoneModel__11NemesisKindFv(O *o) {
    if (o->skel != 0 && o->on != 0) {
        Bone bone = BONE_9;
        o->mtx = o->skel->bones[bone];
        DrawList_AddTransformed(&o->head, o->xc);
    }
}
