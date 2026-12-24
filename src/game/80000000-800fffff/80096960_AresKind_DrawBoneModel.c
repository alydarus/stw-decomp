/* 80096960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresKind_DrawBoneModel */
#include "match/ctx.h"
/* Copies the matrix of bone 12 into the effect while it is switched on, then relinks it.
   The bone index is an enum-typed local: the DOL keeps it unfolded (li r0,12 at 0x80096988, slwi r3,r0,6 two words later), see [CL158a]. */
typedef unsigned char u8;
typedef enum { BONE_NONE = -1, BONE_0 = 0, BONE_12 = 12 } Bone;
typedef struct { int v[16]; } Mtx;
typedef struct { char p0[0x18c]; Mtx *bones; } Skel;
typedef struct { void *a, *b, *c; } Link;
typedef struct {
    char p0[0xae4];
    Skel *skel;    /* 0xae4 */
    char pae8[0x15];
    u8 on;    /* 0xafd */
    char pafe[0x2];
    Link head;    /* 0xb00 */
    char xc[0x8];    /* 0xb0c */
    Mtx mtx;    /* 0xb14 */
} O;
extern void DrawList_AddTransformed(Link *, char *);
void DrawBoneModel__8AresKindFv(O *o) {
    if (o->skel != 0 && o->on != 0) {
        Bone bone = BONE_12;
        o->mtx = o->skel->bones[bone];
        DrawList_AddTransformed(&o->head, o->xc);
    }
}
