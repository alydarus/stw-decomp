/* Act97_Hydra151_Update @ 80152548  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Update: slot +0xc of the activity vtable 0x80323a4c. The constructor 0x801517d8 installs that vtable and stores the activity id 0x97 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* Character fields follow include/include/character_generated.h; 0x44 and 0x27 are CT_HYDRA_HEADLESS_NECK and CT_HYDRA_MOTHERHEAD_HEADLESS_NECK of game_enums.h.
   head is the index the constructor receives and uses in the head table; time_left counts down by the frame time. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xcc]; V4 v[16]; float a[8]; float b[8]; } P;
typedef struct { char p[0x14]; V4 pos; char p24[0xc4 - 0x24]; int char_type; } Character;
typedef struct { char p[4]; Character *owner; char p8[0x14 - 8]; float time_left; s8 head; } Activity;
typedef struct { float x0; float dt; char p8[8]; } Clock;
extern Clock D_80360434;
extern V4 D_803a8a1c;
extern float sda_m7e24;
extern float sda_m7e28;
extern const float sda2_m5dc0;
extern const float sda2_m5d24;
extern const float sda2_m5cf4;
extern const float sda2_m5d08;
extern const float sda2_m5d88;
extern const float sda2_m5d78;
extern P *fn_80155e18(void);
void Act97_Hydra151_Update(Activity *act) {
    float t = act->time_left;
    if (t > sda2_m5dc0) {
        act->time_left = t - D_80360434.dt;
        if (act->time_left <= sda2_m5dc0) {
            Character *owner = act->owner;
            u8 f;
            int k = owner->char_type;
            f = 0;
            if (k == 0x44 || k == 0x27) f = 1;
            if (f) {
                float x = owner->pos.x;
                float y = owner->pos.y;
                float z = D_803a8a1c.z - sda2_m5d24 * sda_m7e24;
                float w = owner->pos.w;
                s8 i = act->head;
                P *p = fn_80155e18();
                p->v[i].x = x;
                p->v[i].y = y;
                p->v[i].z = z;
                p->v[i].w = w;
                p->a[i] = sda2_m5cf4;
                p->b[i] = sda2_m5d08;
            } else {
                s8 i = act->head;
                P *p = fn_80155e18();
                if (i < 7) {
                    p->v[i].x = D_803a8a1c.x;
                    p->v[i].y = D_803a8a1c.y;
                    p->v[i].z = D_803a8a1c.z;
                    p->v[i].w = D_803a8a1c.w;
                    p->a[i] = sda_m7e24;
                    p->b[i] = sda_m7e28;
                } else {
                    p->v[i].x = p->v[15].x;
                    p->v[i].y = p->v[15].y;
                    p->v[i].z = p->v[15].z;
                    p->v[i].w = p->v[15].w;
                    p->a[i] = sda2_m5d88;
                    p->b[i] = sda2_m5d78;
                }
            }
        }
    }
}
