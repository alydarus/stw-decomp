/* 80045e44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Teleport */
/* Field names: char_type (character_generated.h); attack_target (80022df4 sets it when an attack starts);
   slide_vel_x, slide_vel_y, slide_vel_z, sliding (80041050: slides down steep ground); push_x, push_y, push_z
   (80041c88 moves by it once and clears it); slope_time (80041ecc); wall_time (80042f34 gets the normal of the wall
   that was hit); cell_link, prev_cell (80044474, 80049390: cell of the 40 x 40 grid); prev_pos (80045e44 keeps the
   place before the move); enemy_count, neighbour_count (8005d27c / 8005d87c: nearest first); ladder (801d6424 stores
   the ladder). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct O {
    char p0[0x14]; V4 pos; char p24[0x58 - 0x24]; V4 prev_pos; char p68[0xc4 - 0x68]; int char_type;
    char pc8[0x218 - 0xc8]; f32 wall_time; f32 slope_time; char p220[0x234 - 0x220]; F8 f234; F8 f235; F8 f236; char p237[3]; F8 f23a;
    char p23b[0x240 - 0x23b]; u8 hang_time; char p241[0x308 - 0x241]; F8 f308;
    char p309[0x564 - 0x309]; int ladder; int x568; F8 f56c; F8 f56d; char p56e[0x580 - 0x56e]; int neighbour_count;
    char p584[0x598 - 0x584]; int enemy_count; char p59c[0x5a4 - 0x59c]; f32 push_x, push_y, push_z; char p5b0[4]; int attack_target;
    char p5b8[0x60c - 0x5b8]; void *prev_cell; char cell_link[4]; void *cell; char p618[0xe40 - 0x618]; char xe40[0x2c];
    u8 sliding; char pe6d[3]; f32 slide_vel_x, slide_vel_y, slide_vel_z;
} O;
extern struct { char p[0x61]; u8 x61; } D_803a64dc;
typedef struct Cell { char b[0x110]; } Cell;
typedef Cell Row[40];
extern Row *sda_m7538;
extern void Character_SnapToGround(O *, V4 *, u8);
extern void GridElement_exit_triggers_player_at(void *, O *, V4 *, const V4 *);
extern void GridElement_exit_triggers_at(void *, O *, V4 *, const V4 *);
extern void GridElement_enter_triggers_player_at(void *, O *, V4 *, const V4 *);
extern void GridElement_enter_triggers_at(void *, O *, V4 *, const V4 *);
extern void CellLink_MoveTo(void *, void *);
extern void CellLink_Insert(void *, void *);
extern void GridElement_touch_triggers_player(void *, O *, const V4 *);
extern void GridElement_touch_triggers(void *, O *, const V4 *);
extern void CharacterLighting_Reset(void *);
static inline void save(O *o) {
    o->prev_pos.x = o->pos.x;
    o->prev_pos.y = o->pos.y;
    o->prev_pos.z = o->pos.z;
    o->prev_pos.w = o->pos.w;
    o->prev_cell = o->cell;
}
static inline void reset2(O *o, int z) {
    o->attack_target = z;
    o->enemy_count = z;
    o->neighbour_count = z;
    o->ladder = z;
    o->x568 = z;
    o->f56c.a1 = z;
    o->f56c.a2 = z;
    o->f56c.a7 = z;
    o->f56c.a5 = z;
    o->f56c.a3 = z;
    o->f56c.a4 = z;
    o->f56d.a0 = z;
    o->f56d.a1 = z;
    o->f56c.a6 = z;
    o->f56d.a2 = z;
    o->push_x = 0.0f;
    o->push_y = 0.0f;
    o->push_z = 0.0f;
    o->f236.a3 = z;
}
static inline void reset1(O *o, u8 k, int z, int one) {
    o->sliding = z;
    o->slide_vel_x = 0.0f;
    o->slide_vel_y = 0.0f;
    o->slide_vel_z = 0.0f;
    o->f308.a0 = z;
    o->f308.a1 = z;
    o->f308.a4 = z;
    o->wall_time = 0.0f;
    o->slope_time = 0.0f;
    o->f235.a2 = z;
    o->f23a.a2 = z;
    o->f235.a3 = z;
    o->f236.a7 = one;
    if (k) {
        o->f234.a0 = z;
        o->hang_time = z;
    }
}
void Character_Teleport(O *o, const V4 *p, u8 k) {
    save(o);
    if (o->f234.a3) {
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
            if (o->char_type == 0) GridElement_exit_triggers_player_at(o->prev_cell, o, &o->prev_pos, p);
            GridElement_exit_triggers_at(o->prev_cell, o, &o->prev_pos, p);
            g = o->cell;
            if (o->char_type == 0) GridElement_enter_triggers_player_at(g, o, &o->prev_pos, p);
            GridElement_enter_triggers_at(g, o, &o->prev_pos, p);
        }
    } else {
        Cell *cell;
        f32 kk;
        unsigned gx, gz;
        o->f234.a3 = 1;
        o->pos.x = p->x;
        o->pos.y = p->y;
        o->pos.z = p->z;
        o->pos.w = p->w;
        kk = 320.0f;
        gx = (unsigned)(int)(kk + o->pos.x) >> 4;
        gz = (unsigned)(int)(kk + o->pos.z) >> 4;
        cell = &sda_m7538[gx][gz];
        if (o->cell) CellLink_MoveTo(o->cell_link, cell);
        else CellLink_Insert(o->cell_link, cell);
        if (o->char_type == 0) GridElement_touch_triggers_player(cell, o, p);
        GridElement_touch_triggers(cell, o, p);
    }
    save(o);
    CharacterLighting_Reset(o->xe40);
    reset1(o, k, 0, 1);
    reset2(o, 0);
}
