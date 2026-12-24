/* Path_MoveTo @ 8008c880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_MoveTo; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80144338 passes Character+0x450 and a target character. 8008b24c follows the latter at Path+0x90. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Character Character;
extern char D_8038f4f4[];
extern u8 Path_NeedsNewSearch(PathBody *, void *);
extern void PathSlots_Release(void *, void *);
extern void Path_SetGoal(PathBody *, void *, int);
void Path_MoveTo(PathBody *path, void *position, Character *target) {
    u8 ok = 1;
    if (path->has_goal) ok = Path_NeedsNewSearch(path, position);
    if (ok) {
        Character *owner = path->owner;
        PathSlots_Release(D_8038f4f4, &owner->path);
        owner->path.has_goal = 0;
        owner->path.last_point = 0;
        owner->path.flags76.b4 = 0;
        owner->path.flags76.b3 = 0;
        owner->path.flags76.b6 = 0;
        owner->path.flags76.b5 = 1;
        owner->path.flags77.b0 = 0;
        owner->path.flags76.b7 = 1;
        owner->path.flags77.b1 = 0;
        owner->path.target = 0;
        Path_SetGoal(path, position, 0);
    }
    path->target = target;
}
