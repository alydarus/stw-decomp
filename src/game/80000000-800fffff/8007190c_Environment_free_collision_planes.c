/* Environment_free_collision_planes @ 8007190c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m70d8;
void GridElement_free_collision_planes(char *p);
void CollisionGroups_Free(char *p);
void Environment_free_collision_planes(char *p) {
    u32 i;
    u32 j;
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            GridElement_free_collision_planes(p + i * 0x2a80 + j * 0x110);
        }
    }
    CollisionGroups_Free(&sda13_m70d8);
}
