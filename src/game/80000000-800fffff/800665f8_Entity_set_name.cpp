/* Entity_set_name @ 800665f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: adds the manager's text block (+0x3c, the last part of the entity file read by 80067368) to the offset in the entity's record; slot +0x08 returns
 * the word (800666a4), and 8006a260 compares that text with the name it looks for. */
#include "match/ctx.h"

struct Entity {
    char p0[8];
    const char *name;
};
struct EntityManager {
    char p0[0x3c];
    const char *names;
};
extern "C" {
extern EntityManager D_8035b330;
void Entity_set_name(Entity *e, int offset);
}

void Entity_set_name(Entity *e, int offset) {
    e->name = D_8035b330.names + offset;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, name, Shared_Entity, name));
