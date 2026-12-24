/* 8028396c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act27_PowerAttackCentered_EndHold */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030f148
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } T;
typedef struct Skeleton { char p[4]; int x4; char p8[4]; T *arr[0x40]; char p10c[0x624 - 0x10c]; u8 x624[0x24]; } Skeleton;
typedef struct O { ActivityData base; char p10[0x18 - 0x10]; Character *x18; char p1c[0x40 - 0x1c]; int x40; char p44[4]; u8 x48; char p49[0x51 - 0x49]; u8 x51; } O;
extern M44 D_80454bc0;
extern int D_80351b98[];
extern char D_80455eec[], D_8038d9e0[], D_803a871c[], D_803d6c24[], D_803af484[];
extern char *sda_m69c0;
extern void *sda_m62a8;
extern float sda2_m2ba8;
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
extern void Stop__9ParticlesFv(char *);
extern void Lights_TurnOff(char *, u8);
extern void CharacterFires_Stop(char *, int *);
extern void WorldEffects_StartExplosion(char *, M44 *, int, int, float);
extern void CameraState_Shake(char *, int);
extern void Plasma_EndStabPower(char *);
extern void fn_80020b5c(u8 *, Character *, int, int, int);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern void Ares_FlareEffect0(void *, int);

static inline M44 *getm(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->anim.skeleton == 0) return &D_80454bc0;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->anim.skeleton->x624[c];
    if (idx >= q->anim.skeleton->x4) idx = q->anim.skeleton->x624[0];
    return &q->anim.bone_matrices[idx];
}
static inline void body(Character *e, M44 *m) {
    int v;
    T *t = e->anim.skeleton->arr[e->anim.clip_id];
    if (t->lo == 1) v = t->x3c;
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
}

void Act27_PowerAttackCentered_EndHold(O *o) {
    M44 m;
    switch (o->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        Stop__9ParticlesFv(D_80455eec);
        if ((s8)o->x48 != -1) {
            Lights_TurnOff(D_8038d9e0 + 0x14, o->x48);
            *(s8 *)&o->x48 = -1;
        }
        break;
    case 1:
        CharacterFires_Stop(sda_m69c0 + 0x134, &o->x40);
        o->x40 = -1;
        body(o->base.owner, &m);
        WorldEffects_StartExplosion(sda_m69c0 + 0x188, &m, 7, 0, sda2_m2ba8);
        break;
    case 2:
        CameraState_Shake(D_803a871c, 6);
        o->base.owner->flags233.b6 = 1;
        break;
    case 3:
        Plasma_EndStabPower(D_803d6c24);
        break;
    }
    if (o->x51) {
        Character *p;
        char *mg;
        o->base.owner->flags5d0.b3 = 0;
        p = o->x18;
        p->activity.data.flags.half.f1 = 1;
        p->activity.data.flags.half.f4 = 1;
        p->activity.data.flags.half.f11 = 1;
        if (o->x18->flags5d0.b2) fn_80020b5c((u8 *)o->x18 + 0x24c, o->base.owner, 3, 4, 0);
        else fn_80020b5c((u8 *)o->x18 + 0x24c, o->base.owner, 3, 3, 0);
        if (o->x18->char_type == 0x34 && sda_m62a8) {
            SoundEvents_PlayOnCharacter(D_803af484, 0x8e, o->x18);
            Ares_FlareEffect0(sda_m62a8, 0x28);
        }
        mg = ((char *)o->x18->combat_mgr);
        if (mg && *(u8 *)mg) {
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(mg + 8);
            RING_POST(mg, 0x1000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            s->flag = 1;
        }
    }
}
