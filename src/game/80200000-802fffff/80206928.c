/* 80206928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206928; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Order::actor (+0x20) from sibling 80206340; Character::skeleton (+0x188), bone_matrices (+0x18c), flags233 (+0x233)
   and Skeleton::bone_count (+0x4), bone_map (+0x624) from include/include/character_generated.h and skeleton_generated.h;
   GC 801ab1bc..c8 adds 4, 801ab3b8..d4 initializes +0x50 via 802908c0 (se_giganties_gib.cpp at 80340790) then prints m_giganties_gibs (8030147b). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p[0x188]; Skeleton *skeleton; M44 *bone_matrices; char p190[0x233 - 0x190]; F8 flags233; char p234[4]; u8 b238; } Character;
typedef struct { char p[0x20]; Character *actor; char p24[0x54 - 0x24]; F8 f54; char p55[3]; u8 b58; } O;
typedef struct { char p0[0x54]; char m_giganties_gibs[0x10]; } T801ab1a0;
extern M44 D_803d8450;
extern char D_8038d6b8[];
extern T801ab1a0 *sda_m69c0;
extern void fn_8015e46c(Character *, int, int);
extern void fn_8028f958(char *, Character *, s8);
extern void fn_800de220(char *, V3 *, int, Character *, float);
extern void fn_80206254(O *);
static inline u8 gidx(Character *q, int c) {
    Skeleton *t = q->skeleton;
    u8 idx;
    if (t == 0) return 0;
    idx = t->bone_map[c];
    if (idx >= t->bone_count) idx = t->bone_map[0];
    return idx;
}
static inline M44 *getm(Character *q, int c) {
    u8 idx;
    if (q->skeleton == 0) return &D_803d8450;
    idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void set3(V3 *t, float x, float y, float z) { t->x = x; t->y = y; t->z = z; }
void fn_80206928(O *o) {
    Character *e = o->actor;
    if (e->b238 == 0 && e->flags233.a3 && !o->b58) {
        M44 *m;
        V3 p;
        fn_8015e46c(e, 0x2f, -1);
        fn_8028f958(sda_m69c0->m_giganties_gibs, o->actor, gidx(o->actor, 0));
        m = getm(o->actor, 0);
        set3(&p, m->m[0][3], m->m[1][3], m->m[2][3]);
        fn_800de220(D_8038d6b8, &p, 5, o->actor, 5.0f);
        o->f54.a5 = 1;
        o->b58 = 1;
    }
    fn_80206254(o);
}
