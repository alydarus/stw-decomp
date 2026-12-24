/* 80045e44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Teleport */
/* Field names: char_type (character_generated.h); attack_target (80022df4 sets it when an attack starts);
   slide_vel_x, slide_vel_y, slide_vel_z, sliding (80041050: slides down steep ground); push_x, push_y, push_z
   (80041c88 moves by it once and clears it); slope_time (80041ecc); wall_time (80042f34 gets the normal of the wall
   that was hit); cell_link, prev_cell (80044474, 80049390: cell of the 40 x 40 grid); prev_pos (80045e44 keeps the
   place before the move); enemy_count, neighbour_count (8005d27c / 8005d87c: nearest first); ladder (801d6424 stores
   the ladder). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef float f32;
extern struct { char p[0x61]; u8 x61; } D_803a64dc;
typedef struct Cell { char b[0x110]; } Cell;
typedef Cell Row[40];
extern Row *sda_m7538;
extern void Character_SnapToGround(Character *, V4 *, u8);
extern void GridElement_exit_triggers_player_at(void *, Character *, V4 *, const V4 *);
extern void GridElement_exit_triggers_at(void *, Character *, V4 *, const V4 *);
extern void GridElement_enter_triggers_player_at(void *, Character *, V4 *, const V4 *);
extern void GridElement_enter_triggers_at(void *, Character *, V4 *, const V4 *);
extern void CellLink_MoveTo(void *, void *);
extern void CellLink_Insert(void *, void *);
extern void GridElement_touch_triggers_player(void *, Character *, const V4 *);
extern void GridElement_touch_triggers(void *, Character *, const V4 *);
extern void CharacterLighting_Reset(void *);
static inline void save(Character *o) {
    o->prev_pos.x = o->pos.x;
    o->prev_pos.y = o->pos.y;
    o->prev_pos.z = o->pos.z;
    o->prev_pos.w = o->pos.w;
    o->x60c = (struct Cell *)(((void *)o->link.cell));
}
static inline void reset2(Character *o, int z) {
    o->attack_target = (struct Character *)(z);
    o->enemy_count = z;
    o->nearby_count = z;
    o->ladder = (struct Ladder *)(z);
    o->ladder_state = z;
    o->flags56c.b1 = z;
    o->flags56c.b2 = z;
    o->flags56c.b7 = z;
    o->flags56c.b5 = z;
    o->flags56c.b3 = z;
    o->flags56c.b4 = z;
    o->flags56d.b0 = z;
    o->flags56d.b1 = z;
    o->flags56c.b6 = z;
    o->flags56d.b2 = z;
    o->x5a4.x = 0.0f;
    o->x5a4.y = 0.0f;
    o->x5a4.z = 0.0f;
    o->flags236.b3 = z;
}
static inline void reset1(Character *o, u8 k, int z, int one) {
    o->xe6c = z;
    o->xe70.x = 0.0f;
    o->xe70.y = 0.0f;
    o->xe70.z = 0.0f;
    o->flags308.b0 = z;
    o->flags308.b1 = z;
    o->flags308.b4 = z;
    o->wall_time = 0.0f;
    o->slope_time = 0.0f;
    o->flags235.b2 = z;
    o->flags23a.b2 = z;
    o->flags235.b3 = z;
    o->flags236.b7 = one;
    if (k) {
        o->flags234.b0 = z;
        o->hang_time = z;
    }
}
void Character_Teleport(Character *o, const V4 *p, u8 k) {
    save(o);
    if (o->flags234.b3) {
        V4 t;
        t.x = p->x;
        t.y = p->y;
        t.z = p->z;
        t.w = p->w;
        Character_SnapToGround(o, &t, k);
        o->pos.x = t.x;
        o->pos.y = t.y;
        o->pos.z = t.z;
        o->pos.w = t.w;
        if (!D_803a64dc.x61) {
            void *g;
            if (o->char_type == 0) GridElement_exit_triggers_player_at(((void *)o->x60c), o, &o->prev_pos, p);
            GridElement_exit_triggers_at(((void *)o->x60c), o, &o->prev_pos, p);
            g = ((void *)o->link.cell);
            if (o->char_type == 0) GridElement_enter_triggers_player_at(g, o, &o->prev_pos, p);
            GridElement_enter_triggers_at(g, o, &o->prev_pos, p);
        }
    } else {
        Cell *cell;
        f32 kk;
        unsigned gx, gz;
        o->flags234.b3 = 1;
        o->pos.x = p->x;
        o->pos.y = p->y;
        o->pos.z = p->z;
        o->pos.w = p->w;
        kk = 320.0f;
        gx = (unsigned)(int)(kk + o->pos.x) >> 4;
        gz = (unsigned)(int)(kk + o->pos.z) >> 4;
        cell = &sda_m7538[gx][gz];
        if (((void *)o->link.cell)) CellLink_MoveTo(&o->link, cell);
        else CellLink_Insert(&o->link, cell);
        if (o->char_type == 0) GridElement_touch_triggers_player(cell, o, p);
        GridElement_touch_triggers(cell, o, p);
    }
    save(o);
    CharacterLighting_Reset(o->highlights);
    reset1(o, k, 0, 1);
    reset2(o, 0);
}
