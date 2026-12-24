/* Environment_free_waypoint_indices @ 800718a0  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m7354;
void WaypointIndexBlock_Free(char *p);
void GridElement_free_waypoint_indices(char *p);
void Environment_free_waypoint_indices(char *p) {
    u32 i;
    u32 j;
    WaypointIndexBlock_Free(&sda13_m7354);
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            GridElement_free_waypoint_indices(p + i * 0x2a80 + j * 0x110);
        }
    }
}
