/* 800724c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HitList170_Init; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* HitList { nodes[170], free, head, capacity, maximum } layout from caller 8007204c_Grid_FindEnemiesInCone.cpp and sibling 8007252c_HitList170_Insert.c. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned int u32;
typedef struct Hit Hit;
struct Hit { Hit *next; struct Unit *unit; float dist2; };
typedef struct { Hit nodes[MAX_CHARACTERS]; Hit *free; Hit *head; u32 capacity; int maximum; } HitList;
void HitList170_Init(HitList *p, int v) {
    u32 i;
    p->free = 0;
    p->head = 0;
    p->capacity = MAX_CHARACTERS;
    p->maximum = v;
    p->free = p->nodes;
    for (i = 0; i < p->capacity - 1; i++) {
        p->nodes[i].next = &p->nodes[i + 1];
    }
    p->nodes[p->capacity - 1].next = 0;
    p->head = 0;
}
