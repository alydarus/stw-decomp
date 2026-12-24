/* 8028c45c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Ent_OBJECTIVE_Think */
//CPP
#include "match/ctx.h"

// variant 0: {                 f32 one = 1.
struct V3 { f32 x, y, z; };
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V3 *, int); };
struct T { char p0[0x28]; void *x28; char p2c[5]; u8 st; char p32[6]; VO *x38; void *x3c; void *x40; void *x44; void *x48; void *x4c; void *x50; void *x54; void *x58; void *x5c; void *x60; };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
extern f32 sda13_m6070;
extern int sda13_m7010;
extern char *g_stats;
extern char D_80361bf8[], D_8035b330[];
extern "C" {
void TextPair_Show(void *, void *, int);
void Show__8MessagesFPCciUif(void *, void *, int, int, f32);
void *TextManager_GetText(void *, int, int);
void SoundSystem_Play2D(int);
void fn_8015f5b8(VO **);
void *EntityManager_get_entity_mapped(void *, void *);
void Entity_set_enabled(void *, int);
void Remove__8MessagesFPCci(void *, void *, int);
void Entity_remove_from_update_list(T *);
}
static inline void snd(void *h) {
    if (h) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, h), 1);
}
extern "C" void Ent_OBJECTIVE_Think(T *t) {
    switch (t->st) {
    case 0:
        if (t->x28) {
            sda13_m6070 = 1.0f + D_80360434.a;
            if (sda13_m7010 == 3) {
                TextPair_Show(g_stats + 0x1c20, t->x28, 0);
            } else {
                Show__8MessagesFPCciUif(g_stats + 0x1ac8, t->x28, 3, 0, 0.0f);
                TextPair_Show(g_stats + 0x1c20, TextManager_GetText(D_80361bf8, 0x129, 0), 0);
            }
            SoundSystem_Play2D(0x5d);
            if (t->x38) {
                V3 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.0f;
                t->x38->v3(&v, 0);
            }
            fn_8015f5b8(&t->x38);
        }
        t->st = 1;
        break;
    case 1:
        if (D_80360434.a > sda13_m6070) {
            if (t->x3c) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x3c), 1);
                sda13_m6070 = 1.0f + D_80360434.a;
            }
            t->st = 2;
        }
        break;
    case 2:
        if (D_80360434.a > sda13_m6070) {
            if (t->x40) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x40), 1);
                sda13_m6070 = 1.0f + D_80360434.a;
            }
            t->st = 3;
        }
        break;
    case 3:
        if (D_80360434.a > sda13_m6070) {
            if (t->x44) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x44), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->x50) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x50), 1);
                if (!t->x44) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->st = 4;
        }
        break;
    case 4:
        if (D_80360434.a > sda13_m6070) {
            if (t->x48) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x48), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->x54) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x54), 1);
                if (!t->x48) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->st = 5;
        }
        break;
    case 5:
        if (D_80360434.a > sda13_m6070) {
            if (t->x4c) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x4c), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->x58) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x58), 1);
                if (!t->x4c) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->st = 6;
        }
        break;
    case 6:
        if (D_80360434.a > sda13_m6070) {
            if (t->x5c) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x5c), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->st = 7;
        }
        break;
    case 7:
        if (D_80360434.a > sda13_m6070) {
            if (t->x60) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x60), 1);
            {
                f32 one = 1.0f, half = 0.5f;
                sda13_m6070 = D_80360434.a;
                if (!t->x3c) sda13_m6070 = D_80360434.a + one;
                if (t->x40) sda13_m6070 = sda13_m6070 + one;
                if (t->x44 || t->x50) sda13_m6070 = sda13_m6070 + half;
                if (t->x48 || t->x54) sda13_m6070 = sda13_m6070 + half;
                if (t->x4c || t->x58) sda13_m6070 = sda13_m6070 + half;
                if (t->x5c) sda13_m6070 = sda13_m6070 + half;
                sda13_m6070 = sda13_m6070 + one;
            }
            t->st = 8;
        }
        break;
    case 8:
        if (D_80360434.a > sda13_m6070) {
            if (t->x28) Remove__8MessagesFPCci(g_stats + 0x1ac8, t->x28, 3);
            Entity_remove_from_update_list(t);
        }
        break;
    case 9:
        snd(t->x3c);
        snd(t->x40);
        snd(t->x50);
        snd(t->x54);
        snd(t->x58);
        snd(t->x5c);
        snd(t->x60);
        Entity_remove_from_update_list(t);
        break;
    }
}


