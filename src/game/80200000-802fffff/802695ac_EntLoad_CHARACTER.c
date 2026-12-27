/* 802695ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_CHARACTER */
/* order_count: CharacterOrderArray_Alloc in 80171e4c; not_with_group: +0x91 of the entity; squad_id: in the level files always the number of a SQUAD_MANAGER; reaction_codes / _params: laid out and
 * filled (0 to 9, 8 most often) like those of an order's record. */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct {
    char p0[0xc]; float xc, y, z, yaw; char p1c[0x1c]; int char_type; int order_count; int alliance; int unread_flag; char p48[4];
    int not_with_group, unread_50, spawn_trigger, squad_id, squad_role_unread; char reaction_codes[0x18]; char reaction_params[0x18]; int invincible, battle_mode;
} D;
typedef struct { D *d; char p4[0x10]; void *group; int group_size; } L;
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
#include "include/shared/pixel_format_names.h"
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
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
    p = Memory_Alloc(sizeof(Ent_CHARACTER), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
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
    Ent_CHARACTER_init(p, l->group, &a, d->yaw, (signed char)d->order_count, Alliance_GetGroupForType(D_8038ca98, d->alliance, d->char_type), d->battle_mode, d->unread_flag == 1, d->spawn_trigger, d->squad_id, d->squad_role_unread, d->not_with_group == 1, d->unread_50, d->invincible == 1, &b, d->reaction_codes, d->reaction_params);
    Ent_CHARACTER_GROUP_set_spawn_point(l->group, l->group_size++, p);
    return p;
}
