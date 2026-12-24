/* 80042f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_OnWallContact */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc); radius (80041ecc: twice this is kept from
   the map edge; 80041c88 adds two of them); wall_time (80042f34 gets the normal of the wall that was hit); cell
   (80044474, 80049390: cell of the 40 x 40 grid); path (Path::SetActive 8008ad54). */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x14]; float x14, x18, x1c; float x24_[1]; } X;
typedef struct {
    char p[0x14]; float pos_x, pos_y, pos_z; char p20[4]; float vel_x, vel_y, vel_z; char p30[0xa8 - 0x30]; float radius;
    char pac[0xc4 - 0xac]; int char_type; char pc8[0x1e8 - 0xc8]; V4 v1e8; char p1f8[0x218 - 0x1f8]; float wall_time;
    char p21c[0x233 - 0x21c]; struct F8 f233; struct F8 f234; struct F8 f235; char p236[0x24c - 0x236]; struct F8 f24c; struct F8 f24d;
    char p24e[0x254 - 0x24e]; int activity_id; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[3]; char health[0x450 - 0x310]; char path[0x614 - 0x450]; void *cell;
} A;
extern float D_80360434[];
extern u8 HullSet_ContainsPoint(void *, V3 *, int, float);
extern void Activities_StartWallImpact(struct F8 *, V4 *);
extern void Tactics_BlockPlacesOpposite(void *, V4 *);
extern void fn_80089a44(void *, V4 *);
static inline void set3(V3 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void off3(V3 *v, A *o, float a, float b) {
    set3(v, o->pos_x + a, o->pos_y + b, o->pos_z + a);
}
void Character_OnWallContact(A *o, V4 *p) {
    if (o->char_type != 0) o->wall_time = o->wall_time + D_80360434[1];
    if (!o->f235.a2) {
        if (o->f30c.a0 && o->char_type != 0 && o->char_type != 0x39 && o->char_type != 0x34 && !o->f234.a1 && o->f233.a7 && (o->f234.a0 || o->activity_id != 0x3e)
            && -o->vel_x * p->x + -o->vel_y * p->y + -o->vel_z * p->z >= 6.0f) {
            V3 v;
            off3(&v, o, 0.0f, 1.5f);
            if (HullSet_ContainsPoint(o->cell, &v, 2, o->radius)) {
                struct F8 *f = &o->f24c;
                f->a1 = 1;
                f->a4 = 1;
                f[1].a3 = 1;
                Activities_StartWallImpact(f, p);
            }
        }
        o->f235.a2 = 1;
    }
    Tactics_BlockPlacesOpposite(o->health, p);
    o->v1e8.x = p->x;
    o->v1e8.y = p->y;
    o->v1e8.z = p->z;
    o->v1e8.w = p->w;
    fn_80089a44(o->path, p);
}
