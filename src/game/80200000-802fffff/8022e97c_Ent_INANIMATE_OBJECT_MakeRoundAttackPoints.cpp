/* Ent_INANIMATE_OBJECT_MakeRoundAttackPoints @ 8022e97c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no byte-offset casts). Builds the object's ring of
   points (same unit and slot table as 8022f000 / 8022f6ac): radius = 0.7 * r; from angle `from` in steps of
   1 / radius while below `to` and fewer than 12 points, each point is (0, 0, radius) turned about Y by the
   angle (cos 802d17a8, sin 802d1d10), moved by the centre at +0x24 and its angle kept in the table at
   +0x128; the final count is copied to +0x4d.
   - Every step rereads the count after the float stores (8022ea08, 8022ea54, 8022ea90), so each block
     indexes the slot again (Arr<T, N> with an unsigned index, as in 8022f6ac).
   - 8022e9c4..8022e9e0 scales the radius and starts the angle cursor. Each pass advances it at
     8022eaa0 and compares against the original upper bound. The two tables begin at +0x68/+0x128.
   - .sdata2 (checked by hand): 0.0f r2-0x39a8, 0.7f r2-0x3998, 1.0f r2-0x3994. */
typedef unsigned char u8;
typedef float f32;
namespace {
struct V4 { f32 x, y, z, w; };
template <class T, int N> struct Arr { T m[N]; T &operator[](unsigned int i) { return m[i]; } };
struct Ent_INANIMATE_OBJECT {
    char p0[0x24];
    f32 cx, cy, cz;
    char p30[0x4c - 0x30];
    u8 n;
    u8 count;
    char p4e[0x68 - 0x4e];
    Arr<V4, 12> pt;
    Arr<f32, 12> angle;
};
}
extern "C" {
double cos(double);
double sin(double);
void Ent_INANIMATE_OBJECT_MakeRoundAttackPoints(Ent_INANIMATE_OBJECT *o, f32 r, f32 from, f32 to);
}
void Ent_INANIMATE_OBJECT_MakeRoundAttackPoints(Ent_INANIMATE_OBJECT *o, f32 r, f32 from, f32 to)
{
    f32 zero;
    f32 step;
    f32 a;
    r *= 0.7f;
    a = from;
    o->n = 0;
    step = 1.0f / r;
    zero = 0.0f;
    while (a < to && o->n < 12) {
        V4 &s = o->pt[o->n];
        s.x = zero;
        s.y = zero;
        s.z = r;
        V4 &p = o->pt[o->n];
        f32 x0 = p.x;
        f32 c = cos(a);
        f32 sn = sin(a);
        p.x = p.x * c + p.z * sn;
        p.z = x0 * -sn + p.z * c;
        V4 &q = o->pt[o->n];
        q.x = q.x + o->cx;
        q.y = q.y + o->cy;
        q.z = q.z + o->cz;
        o->angle[o->n] = a;
        a = a + step;
        o->n++;
    }
    o->count = o->n;
}
