/* fn_8018e368 @ 8018e368  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8004dedc uses the third argument as impact flags (kind in low four bits, mask 0x30).
   AI-generated. Clean rewrite of the catalogued source (no char * offsets into the two neighbour arrays).
   For each neighbour of the entity (+0x570 list, +0x578 squared distances, +0x580 count) that is inside
   (1 + both radii)^2, is not a type-0x3e entity owned by this one, lies in front after rotating the offset
   by -yaw (z >= -0.5) and has a absolute lateral offset (fabsf_ptr) of at most 3, calls fn_8004dedc(neighbour,
   entity, o->impactFlags).
   - The entity is read again from o for the loop test (8018e4c0) and for the call (8018e4a4).
   - 802d17a8 / 802d1d10 are cos / sin in the catalogue; the y of the offset is 0 through a 3-float setter.
   - .sdata2 (checked by hand): 1.0f r2-0x55f0, 0.0f r2-0x5634, 3.0f r2-0x5630, -0.5f r2-0x55b8.
   80012ad0 reads a single float at +0 and negates it when negative. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct E {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0xa8 - 0x54];
    f32 radius;
    char pac[0x254 - 0xac];
    int type;
    char p258[0x264 - 0x258];
    struct E *owner;
    char p268[0x570 - 0x268];
    struct E **near;
    char p574[4];
    f32 *near_d2;
    char p57c[4];
    int near_n;
} E;
typedef struct { char p0[4]; E *e; char p8[0x14 - 8]; u16 impactFlags; } O;
extern double cos(double);
extern double sin(double);
extern f32 fabsf_ptr(f32 *);
extern void fn_8004dedc(E *, E *, u16);
static inline void set3(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void fn_8018e368(O *o)
{
    if (o->e->near_n) {
        f32 c, s, k, ns;
        int i;
        c = cos(-o->e->yaw);
        s = sin(-o->e->yaw);
        k = 1.0f;
        ns = -s;
        for (i = 0; i < o->e->near_n; i++) {
            E *e = o->e;
            E *t = e->near[i];
            f32 d2 = e->near_d2[i];
            f32 r = k + (e->radius + t->radius);
            if (d2 < r * r) {
                u8 ok = 1;
                if (t->type == 0x3e && t->owner == e)
                    ok = 0;
                if (ok) {
                    V3 d;
                    f32 dx, dz;
                    dz = t->z - e->z;
                    dx = t->x - e->x;
                    set3(&d, dx * c + dz * s, 0.0f, dx * ns + dz * c);
                    if (d.z < -0.5f)
                        ok = 0;
                    else if (fabsf_ptr(&d.x) > 3.0f)
                        ok = 0;
                }
                if (ok)
                    fn_8004dedc(o->e->near[i], o->e, o->impactFlags);
            }
        }
    }
}
