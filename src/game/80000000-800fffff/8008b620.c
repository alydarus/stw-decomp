/* fn_8008b620 @ 8008b620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008b620; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008bbfc and 8008bb90 supply the two waypoint records. 801d65e4 binds the ladder at +0x564. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct { char p[0x564]; struct Ladder *ladder; char p568[4]; B b56c; } Character;
typedef struct {
    char p[0x62];
    short current;
    char p64[6];
    short count;
    char p6c[0x8c - 0x6c];
    Character *owner;
} Path;
extern void fn_8008bbfc(Path *, V4 *, u8 *, short *, int *);
extern V4 *fn_8008bb90(Path *, short *, int *);
static inline u8 on_ladder(Character *character) {
    u8 r = 0;
    if (character->ladder && !character->b56c.c) r = 1;
    return r;
}
u8 fn_8008b620(Path *path, short *area, int *entity, V4 *point, short *next_area, int *next_entity, V4 *next) {
    u8 flag;
    V4 *v;
    if (path->current == path->count) return 0;
    if (on_ladder(path->owner)) return 0;
    flag = 0;
    fn_8008bbfc(path, point, &flag, area, entity);
    v = fn_8008bb90(path, next_area, next_entity);
    next->x = v->x;
    next->y = v->y;
    next->z = v->z;
    next->w = v->w;
    if (*entity > -1 && *entity == *next_entity) return 0;
    return flag;
}
