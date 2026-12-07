/* fn_80139ef0 @ 80139ef0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xbd2c0)
   AI-generated. Sweeps the offset from the target to the owner around y in pi/8 steps (sign from the flag) up to lim,
   testing each arc segment for a hit; if none blocks it, starts the move and rolls a random delay.
   Xbox partner 0xbd2c0: d = owner pos - target pos (0x1ad760), cur = owner pos (4 dwords), loop while t <= lim:
   prev = cur (0x1ad6f0), d.rot_y(ang) (0x1ada20, the same body as in 8024cb14), cur = target pos + d (0x1ad720 then
   0x1ad6f0: the sum's w is never written, so the DOL stores f27 unset), hit test 0xff6b0 (GC 8008a36c) returns 0;
   then 0x8b860 (GC 8001ef08) and x8c = x90 * Rng_float(seed) (0x107b50, GC 80206100), returns 1. GC 8008a414 sign-extends the fourth argument of the hit test. */
typedef float f32;
typedef unsigned char u8;
extern "C" double cos(double x);
extern "C" double sin(double x);
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    void rot_y(f32 a) {
        f32 co, x0, si;
        x0 = x;
        co = cos(a);
        si = sin(a);
        x = x * co + z * si;
        z = x0 * -si + z * co;
    }
};
struct P { char p[0x14]; V4 pos; char p24[0xa8 - 0x24]; f32 xa8; char pac[0x24c - 0xac]; char x24c[0x450 - 0x24c]; char x450[4]; };
struct Q { char p[0x54]; V4 pos; };
struct A { char p[0x2c]; P *x2c; Q *x30; char p34[8]; void *x3c; char p40[0x8c - 0x40]; f32 x8c, x90; };
extern "C" int sda_m6630;
extern "C" u8 fn_8008a36c(void *, V4 *, V4 *, short, int, f32);
extern "C" void fn_8001ef08(void *, void *, u8, f32);
extern "C" f32 fn_80206100(int *);
extern "C" u8 fn_80139ef0(A *a, u8 flag, f32 lim);
u8 fn_80139ef0(A *a, u8 flag, f32 lim)
{
    V4 d = a->x2c->pos - a->x30->pos;
    f32 ang = 0.3926991f;
    if (!flag) ang = -ang;
    V4 cur;
    cur = a->x2c->pos;
    for (f32 t = 0.0f; t <= lim; t += 0.3926991f) {
        V4 prev;
        prev = cur;
        d.rot_y(ang);
        cur = a->x30->pos + d;
        if (fn_8008a36c(a->x2c->x450, &prev, &cur, -2, 1, a->x2c->xa8)) return 0;
    }
    fn_8001ef08(a->x2c->x24c, a->x3c, flag, lim);
    a->x8c = a->x90 * fn_80206100(&sda_m6630);
    return 1;
}
