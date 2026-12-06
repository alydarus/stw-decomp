/* fn_800e27f8 @ 800e27f8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary: linear interpolation of four floats, out = a + (b - a) * t (the first argument is not read).
 * out is first assigned from a; the difference is a named V4 built by operator- (four-float constructor of the
 * result), then each component of out gets d * t added (fmadds). */
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    V4(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z, w - o.w); }
};

extern "C" void fn_800e27f8(void *self, V4 *out, const V4 *a, const V4 *b, f32 t) {
    *out = *a;
    V4 d = *b - *a;
    out->x += d.x * t;
    out->y += d.y * t;
    out->z += d.z * t;
    out->w += d.w * t;
}
