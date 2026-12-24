/* 802695ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_CHARACTER */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct {
    char p0[0xc]; float xc, y, z, yaw; char p1c[0x1c]; int char_type; int x3c; int alliance; int x44; char p48[4];
    int x4c, x50, x54, x58, x5c; char x60[0x18]; char x78[0x18]; int x90, x94;
} D;
typedef struct { D *d; char p4[0x10]; void *group; int group_size; } L;
extern char D_8033e328[];
extern char D_8030daf8[];
extern char D_8038ca98[];
extern char *sda_m7538;
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void *__ct__13Ent_CHARACTERFv(void *);
extern void Grid_DropPointToFloor(void *, V4 *);
extern int Alliance_GetGroupForType(char *, int, int);
extern void Ent_CHARACTER_init(void *, void *, V4 *, float, int, int, int, int, int, int, int, int, int, int, V4 *, char *, char *);
extern void Ent_CHARACTER_GROUP_set_spawn_point(void *, int, void *);
void *EntLoad_CHARACTER(void *self, L *l) {
    void *p;
    D *d;
    V4 b, a;
    d = l->d;
    p = Memory_Alloc(sizeof(Ent_CHARACTER), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (p) p = __ct__13Ent_CHARACTERFv(p);
    b.x = d->xc;
    b.y = d->y;
    b.z = d->z;
    a.x = b.x;
    a.y = b.y;
    a.z = b.z;
    a.w = b.w;
    a.y += 0.25f;
    Grid_DropPointToFloor(sda_m7538, &a);
    Ent_CHARACTER_init(p, l->group, &a, d->yaw, (signed char)d->x3c, Alliance_GetGroupForType(D_8038ca98, d->alliance, d->char_type), d->x94, d->x44 == 1, d->x54, d->x58, d->x5c, d->x4c == 1, d->x50, d->x90 == 1, &b, d->x60, d->x78);
    Ent_CHARACTER_GROUP_set_spawn_point(l->group, l->group_size++, p);
    return p;
}
