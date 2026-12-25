/* 80042f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_OnWallContact */
/* Field names: character_generated.h; activity_id (8003fa74 +0x24c..0x2cc); radius (80041ecc: twice this is kept from
   the map edge; 80041c88 adds two of them); wall_time (80042f34 gets the normal of the wall that was hit); cell
   (80044474, 80049390: cell of the 40 x 40 grid); path (Path::SetActive 8008ad54). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; float x14, x18, x1c; float x24_[1]; } X;
extern float D_80360434[];
extern u8 HullSet_ContainsPoint(void *, V3 *, int, float);
extern void Activities_StartWallImpact(struct Bits8 *, V4 *);
extern void Tactics_BlockPlacesOpposite(void *, V4 *);
extern void Path_OnWallContact(void *, V4 *);
static inline void set3(V3 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void off3(V3 *v, Character *o, float a, float b) {
    set3(v, o->pos.x + a, o->pos.y + b, o->pos.z + a);
}
void Character_OnWallContact(Character *o, V4 *p) {
    if (o->char_type != 0) o->wall_time = o->wall_time + D_80360434[1];
    if (!o->flags235.b2) {
        if (o->state30c.b0 && o->char_type != 0 && o->char_type != 0x39 && o->char_type != 0x34 && !o->flags234.b1 && o->flags233.b7 && (o->flags234.b0 || o->activity.data.id != 0x3e)
            && -o->vel.x * p->x + -o->vel.y * p->y + -o->vel.z * p->z >= 6.0f) {
            V3 v;
            off3(&v, o, 0.0f, 1.5f);
            if (HullSet_ContainsPoint(((void *)o->link.cell), &v, 2, o->radius)) {
                struct Bits8 *f = &o->activity.data.flags.byte.hi;
                f->b1 = 1;
                f->b4 = 1;
                f[1].b3 = 1;
                Activities_StartWallImpact(f, p);
            }
        }
        o->flags235.b2 = 1;
    }
    Tactics_BlockPlacesOpposite(&o->health, p);
    o->wall_normal.x = p->x;
    o->wall_normal.y = p->y;
    o->wall_normal.z = p->z;
    o->wall_normal.w = p->w;
    Path_OnWallContact(&o->path, p);
}
