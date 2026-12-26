/* 80206928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_DeathGigantes_Think */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x10]; } Skeleton;
typedef struct { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; Bits8 f54; char p55[3]; u8 b58; } O;
extern M44 D_803d8450;
extern char D_8038d6b8[];
extern char *sda_m69c0;
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
extern void GigantesGibs_Start(char *, Character *, s8);
extern void HitCharactersInRadius(char *, V3 *, int, float, Character *);
extern void Order_Death_Think(O *);
static inline u8 gidx(Character *q, int c) {
    Skeleton *t = q->anim.skeleton;
    u8 idx;
    if (t == 0) return 0;
    idx = t->bone_map[c];
    if (idx >= t->bone_count) idx = t->bone_map[0];
    return idx;
}
static inline M44 *getm(Character *q, int c) {
    u8 idx;
    if (q->anim.skeleton == 0) return &D_803d8450;
    idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void set3(V3 *t, float x, float y, float z) { t->x = x; t->y = y; t->z = z; }
void Think__19Order_DeathGigantesFv(O *o) {
    Character *e = o->owner;
    if (e->death_trigger_pending == 0 && e->flags233.b3 && !o->b58) {
        M44 *m;
        V3 p;
        SoundSystem_PlayCharacterSound(e, 0x2f, -1);
        GigantesGibs_Start(sda_m69c0 + 0x54, o->owner, gidx(o->owner, 0));
        m = getm(o->owner, 0);
        set3(&p, m->m[0][3], m->m[1][3], m->m[2][3]);
        HitCharactersInRadius(D_8038d6b8, &p, 5, 5.0f, o->owner);
        o->f54.b5 = 1;
        o->b58 = 1;
    }
    Order_Death_Think(o);
}
