/* HittableObject_GetHealth @ 80072e3c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033a8a0 and 2 other tables. */
#include "match/ctx.h"

typedef struct {
    char p0[0x34];
    int health;
} Object_80072e3c;

int GetHealth__14HittableObjectFv(Object_80072e3c *p) {
    return p->health;
}
