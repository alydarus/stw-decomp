/* Pickup_attract_if_near @ 80178108  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. When the state +0x18 is inside [lo, hi], tests the point (raised by one unit in y) against each
   enabled corner (bit i of +0x14) with a per-axis |d| < r test; on a hit stores a in +0x54 and notifies every
   enabled corner.
   The difference's w is stored from f31, never written: the `V4 d; d = V4(x, y, z)` idiom with a 3-argument
   constructor and a 4-field copy (see 8024cb14 / 8020ec04). The offset is a local V4 (0, 1, 0): the DOL adds the
   0.0 constant to x and z (a literal in the expression is folded away), and the 1.0 to y. At 80179418 the notification tests the low byte, and 80179428..34
   reads +0x23b through the pointer saved in +0x54. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Entity;
struct O { char p[0x14]; u8 parts; char p15[3]; int type; char p1c[0x54 - 0x1c]; Entity *taker; char p58[0xb4 - 0x58]; V4 e[3]; };
extern "C" f32 fabsf_ptr(f32 *);
extern "C" void Pickup_attract_part(O *, int, u8);
extern "C" void Pickup_attract_if_near(O *o, Entity *a, const V4 *p, int lo, int hi, f32 r);
void Pickup_attract_if_near(O *o, Entity *a, const V4 *p, int lo, int hi, f32 r)
{
    if (o->type < lo || o->type > hi) return;
    u8 any = 0;
    u32 i;
    for (i = 0; i < 3; i++) {
        if (o->parts & (1 << i)) {
            V4 d;
            V4 off(0.0f, 1.0f, 0.0f);
            d = V4(p->x + off.x - o->e[i].x, p->y + off.y - o->e[i].y, p->z + off.z - o->e[i].z);
            if (fabsf_ptr(&d.x) < r && fabsf_ptr(&d.y) < r && fabsf_ptr(&d.z) < r) any = 1;
        }
    }
    if (any) {
        u32 k;
        o->taker = a;
        for (k = 0; k < 3; ++k)
            if (o->parts & (1 << k))
                Pickup_attract_part(o, k, 1);
    }
}
