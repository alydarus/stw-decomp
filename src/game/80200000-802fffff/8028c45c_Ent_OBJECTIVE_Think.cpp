/* 8028c45c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Think__13Ent_OBJECTIVEFv */
//CPP
#include "match/ent_objective.h"

// variant 0: {                 f32 one = 1.
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V3 *, int); };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
f32 sda13_m6070;
extern int sda_m7010;
extern char *g_stats;
extern char D_80361bf8[], D_8035b330[];
extern "C" {
void TextPair_Show(void *, const char *, int);
void Show__8MessagesFPCciUif(void *, const char *, int, int, f32);
const char *TextManager_GetText(void *, int, int);
void SoundSystem_Play2D(int);
void SoundHook_OnMissionMessage_stub(VO **);
void *EntityManager_get_entity_mapped(void *, u32);
void Entity_set_enabled(void *, int);
void Remove__8MessagesFPCci(void *, const char *, int);
void Entity_remove_from_update_list(Ent_OBJECTIVE *);
}
static inline void snd(u32 h) {
    if (h) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, h), 1);
}
extern "C" void Think__13Ent_OBJECTIVEFv(Ent_OBJECTIVE *t) {
    switch (t->step) {
    case 0:
        if (t->message) {
            sda13_m6070 = 1.0f + D_80360434.a;
            if (sda_m7010 == 3) {
                TextPair_Show(g_stats + 0x1c20, t->message, 0);
            } else {
                Show__8MessagesFPCciUif(g_stats + 0x1ac8, t->message, 3, 0, 0.0f);
                TextPair_Show(g_stats + 0x1c20, TextManager_GetText(D_80361bf8, 0x129, 0), 0);
            }
            SoundSystem_Play2D(0x5d);
            if (t->script) {
                V3 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.0f;
                ((VO *)t->script)->v3(&v, 0);
            }
            SoundHook_OnMissionMessage_stub((VO **)&t->script);
        }
        t->step = 1;
        break;
    case 1:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[0]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[0]), 1);
                sda13_m6070 = 1.0f + D_80360434.a;
            }
            t->step = 2;
        }
        break;
    case 2:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[1]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[1]), 1);
                sda13_m6070 = 1.0f + D_80360434.a;
            }
            t->step = 3;
        }
        break;
    case 3:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[2]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[2]), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->targets[5]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[5]), 1);
                if (!t->targets[2]) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->step = 4;
        }
        break;
    case 4:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[3]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[3]), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->targets[6]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[6]), 1);
                if (!t->targets[3]) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->step = 5;
        }
        break;
    case 5:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[4]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[4]), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            if (t->targets[7]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[7]), 1);
                if (!t->targets[4]) sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->step = 6;
        }
        break;
    case 6:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[8]) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[8]), 1);
                sda13_m6070 = 0.5f + D_80360434.a;
            }
            t->step = 7;
        }
        break;
    case 7:
        if (D_80360434.a > sda13_m6070) {
            if (t->targets[9]) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->targets[9]), 1);
            {
                f32 one = 1.0f, half = 0.5f;
                sda13_m6070 = D_80360434.a;
                if (!t->targets[0]) sda13_m6070 = D_80360434.a + one;
                if (t->targets[1]) sda13_m6070 = sda13_m6070 + one;
                if (t->targets[2] || t->targets[5]) sda13_m6070 = sda13_m6070 + half;
                if (t->targets[3] || t->targets[6]) sda13_m6070 = sda13_m6070 + half;
                if (t->targets[4] || t->targets[7]) sda13_m6070 = sda13_m6070 + half;
                if (t->targets[8]) sda13_m6070 = sda13_m6070 + half;
                sda13_m6070 = sda13_m6070 + one;
            }
            t->step = 8;
        }
        break;
    case 8:
        if (D_80360434.a > sda13_m6070) {
            if (t->message) Remove__8MessagesFPCci(g_stats + 0x1ac8, t->message, 3);
            Entity_remove_from_update_list(t);
        }
        break;
    case 9:
        snd(t->targets[0]);
        snd(t->targets[1]);
        snd(t->targets[5]);
        snd(t->targets[6]);
        snd(t->targets[7]);
        snd(t->targets[8]);
        snd(t->targets[9]);
        Entity_remove_from_update_list(t);
        break;
    }
}


