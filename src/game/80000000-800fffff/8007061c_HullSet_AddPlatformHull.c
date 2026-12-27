/* HullSet_AddPlatformHull @ 8007061c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Plane V4 { x, y, z, w } passed from caller 80070500_HullSet_RegisterMovers.c (Hull::planes from 800701d4_HullSet_Read.cpp).
   80070598 also uses the low 16 bits of the third word as a table index. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
union FU { f32 f; u32 u; };
typedef struct Plane { f32 x, y, z, w; } Plane;
typedef struct Hull Hull;
extern char *sda13_m70d8;
void CollisionGroup_AddPlane(char *, Plane *, Hull *, int);
void HullSet_AddPlatformHull(Hull *hull, Plane *plane, int count) {
    union FU index;
    index.f = plane->z;
    CollisionGroup_AddPlane(sda13_m70d8 + ((index.u & 0xffff) << 5), plane, hull, count);
}
