/* Path_MoveTo @ 8008c880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_MoveTo; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80144338 passes Character+0x450 and a target character. 8008b24c follows the latter at Path+0x90. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct Character Character;
typedef struct {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
} Bits;
typedef struct {
    char p[0x76];
    Bits flags76, flags77;
    char p78[0x8c - 0x78];
    Character *owner;
    Character *target;
    char p94[0xaa - 0x94];
    u8 baa, bab;
} Path;
struct Character {
    char p[0x450];
    Path path;
};
extern char D_8038f4f4[];
extern u8 Path_NeedsNewSearch(Path *, int);
extern void PathSlots_Release(void *, void *);
extern void Path_SetGoal(Path *, int, int);
void Path_MoveTo(Path *path, int position, Character *target) {
    u8 ok = 1;
    if (path->bab) ok = Path_NeedsNewSearch(path, position);
    if (ok) {
        Character *owner = path->owner;
        PathSlots_Release(D_8038f4f4, &owner->path);
        owner->path.bab = 0;
        owner->path.baa = 0;
        owner->path.flags76.e = 0;
        owner->path.flags76.d = 0;
        owner->path.flags76.g = 0;
        owner->path.flags76.f = 1;
        owner->path.flags77.a = 0;
        owner->path.flags76.h = 1;
        owner->path.flags77.b = 0;
        owner->path.target = 0;
        Path_SetGoal(path, position, 0);
    }
    path->target = target;
}
