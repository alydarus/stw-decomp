/* Ent_CHEST_vm4 @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80228f28 allocates +104 only for kind 4 (80229acc). 80180b20
   takes that Sound and its position. 80229214 likewise records the manager
   time at +100 and calls 80066840. 80229b70 dispatches the state set by 80229b48. */
#include "match/ctx.h"

struct Sound;
struct Vec4 { f32 x, y, z, w; };
struct Entity_8033A7A4 {
    char base[0x24];
    struct Vec4 position;
    char pad[0xb0 - 0x34];
    int kind;
    char pad2[0x100 - 0xb4];
    f32 time;
    struct Sound *sound;
};

struct EntityManager {
    char base[0x40];
    f32 time;
};

extern int sda13_m7c54;
extern int sda13_m7c50;
extern struct EntityManager D_8035B330;
void fn_80066840(struct Entity_8033A7A4 *);
void fn_80180b20(struct Sound *, const struct Vec4 *);
void fn_80229b48(struct Entity_8033A7A4 *, const int *);

void fn_80229570(struct Entity_8033A7A4 *entity) {
    if (entity->kind == 4) {
        if (entity->sound) {
            fn_80180b20(entity->sound, &entity->position);
        }
        fn_80229b48(entity, &sda13_m7c54);
        entity->time = D_8035B330.time;
        fn_80066840(entity);
        return;
    }
    fn_80229b48(entity, &sda13_m7c50);
}
