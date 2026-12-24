/* Hydrafires_Update @ 802799fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. For each entry, when the flag is set and the random test passes, spawns an effect at the
   translation column of the entry's bone matrix (matrix stride 64, column 3) with a zero scale vector.
   The position's w is stored from a register that is never written: the `V4 p; p = V4(x, y, z)` idiom with a
   3-argument constructor and a 4-field copy (as in 8024cb14 / 8020ec04); the scale vector is built in place and
   its w is not stored. The consumer reads scale.w at 8021d5ac and position.w at 8021d5cc.
   The effect call returns the handle or -1 in r3 (8021d54c..568). The 0.0f literal is the value of the DOL constant at r2-0x2d90. */
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct M44 { f32 m[4][4]; V4 pos() const { return V4(m[0][3], m[1][3], m[2][3]); } };
struct Y { char p[0x18c]; M44 *bone_matrices; };
struct X { s8 b0; char p1[0xb]; Y *xc; };
struct O { char p[4]; int n; char p8[4]; X **tab; };
extern int sda_m6630;
extern char *sda_m69c0;
extern "C" int Rng_range(void *, int, int);
extern "C" int WorldSparks_Start(void *, V4 *, int, int, void *, V4 *);
extern "C" void Hydrafires_Update(O *o, u8 on, f32 unused);
void Hydrafires_Update(O *o, u8 on, f32 unused)
{
    X *x;
    int i;
    for (i = 0; i < o->n; i++) {
        x = o->tab[i];
        if (on && Rng_range(&sda_m6630, 0, 0x3c) == 0) {
            V4 p;
            p = x->xc->bone_matrices[x->b0].pos();
            V4 s(0.0f, 0.0f, 0.0f);
            WorldSparks_Start(sda_m69c0 + 0x1f8, &p, 0x11, 1, 0, &s);
        }
    }
}
