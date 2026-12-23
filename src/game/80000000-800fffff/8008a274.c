/* fn_8008a274 @ 8008a274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008a274; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8004423c binds the owner via 8008c868. 8008bbfc indexes the waypoint list at +0x62, bounded by +0x6a (80085488). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char p[0x14];
    char pos[0x10];
    char q[0x24c - 0x24];
    u8 b0 : 2, b2 : 1, b3 : 5;
} Character;
typedef struct {
    char p[0x62];
    s16 current;
    char q[0x6a - 0x64];
    s16 count;
    char r[0x8c - 0x6c];
    Character *owner;
    char s[0xac - 0x90];
    u8 bac;
} Path;
extern void fn_8008bbfc(Path *, V4 *, u8 *, s16 *, int *);
extern u8 fn_8008c5e8(Path *, void *, V4 *, float);
extern void fn_8008c7c8(Path *);
int fn_8008a274(Path *path, V4 *point, float radius) {
    u8 flag = 0;
    fn_8008bbfc(path, point, &flag, 0, 0);
    if (path->owner->b2) flag = 1;
    if (flag && fn_8008c5e8(path, path->owner->pos, point, radius)) {
        if (path->count == path->current) return 0;
        path->bac = path->current > 0;
        if (path->current < path->count) path->current++;
        fn_8008c7c8(path);
        fn_8008bbfc(path, point, &flag, 0, 0);
    }
    return 1;
}
