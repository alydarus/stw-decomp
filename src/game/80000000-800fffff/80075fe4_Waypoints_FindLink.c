/* find_rec @ 80075fe4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Name: finds the link from one waypoint to another. */
/* Waypoint { links @ +0x10, linkCount @ +0x14 } and Link { to @ +0x0, size 0xc } from sibling 80075524_Waypoints_Load.cpp
   and 800760cc_WaypointLinkArray_alloc.cpp in a_star_load.cpp. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Link { u32 to; f32 cost; int c; } Link;
typedef struct Waypoint { char p0[0x10]; Link *links; u32 linkCount; char p18[8]; } Waypoint;
extern Waypoint *sda13_m733c;
void Waypoints_FindLink(int i, u32 key, Link **out) {
    Waypoint *e; u32 k;
    *out = 0;
    e = &sda13_m733c[i];
    for (k = 0; k < e->linkCount; k++) {
        Link *r = &e->links[k];
        if (r->to == key) { *out = r; return; }
    }
}
