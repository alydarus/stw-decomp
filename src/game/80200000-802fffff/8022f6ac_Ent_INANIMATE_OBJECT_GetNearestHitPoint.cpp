/* Ent_INANIMATE_OBJECT_GetNearestHitPoint @ 8022f6ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Original UB: the constructor at 8022e534..554 sets up 12 elements at +0x68 with stride 0x10.
 * A zero count at +0x4d skips the loop (8022f730..738), leaving the index at 12 (8022f6b0).
 * The unconditional copy at 8022f73c..760 then reads +0x128..+0x134, past the array. No guard added.
 * Xbox 0x12138e..393 also leaves 12 on the zero path and copies from this+0x140 at 0x1213e5..3fb.
 * The function returns the nearest squared distance and copies the selected slot. Vtable 8033b8d8
 * has this function at +0x144. Calls through that offset at 8006ed50 and 8006efb8 pass p and out
 * in r4/r5 and save f1 at 8006ed60 and 8006efc8. Xbox 0x121401..40a returns the float and pops 8 bytes.
 * As in 8022f000, the difference uses only xyz (8022f6e8..714) and the table is Arr<V4, 12>. */
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    f32 LengthSq() const { return z * z + (x * x + y * y); }
};
template <class T, int N> struct Arr { T m[N]; T &operator[](unsigned int i) { return m[i]; } };
struct O {
    char p0[0x4c];
    u8 x4c;
    u8 x4d;
    char p4e[0x68 - 0x4e];
    Arr<V4, 12> x68;
};
extern "C" f32 Ent_INANIMATE_OBJECT_GetNearestHitPoint(O *o, const V4 &p, V4 *out);
f32 Ent_INANIMATE_OBJECT_GetNearestHitPoint(O *o, const V4 &p, V4 *out)
{
    u8 bi = 12;
    f32 best = 0.0f;
    u8 i;
    for (i = 0; i < o->x4d; i++) {
        f32 d = (o->x68[i] - p).LengthSq();
        if (bi == 12 || d < best) {
            bi = i;
            best = d;
        }
    }
    *out = o->x68[bi];
    return best;
}
