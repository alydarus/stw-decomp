/* RailEye_CalcPointOnPlane @ 8016b270  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox helper 0x25740)
   AI-generated. Casts a segment from the second object's position to the first one's position plus the bone offset
   and, if it crosses the plane at +0x60, passes the hit point on to RailEye_ClosestPointOnRail.
   The plane test is the Xbox helper 0x25740 written inline: den = n.dot(d) (0x1ad4d0); den == 0 prints a message
   (string 0x281ba0) and fails; t = -(n.dot(q) - (w + off)) / den (the Xbox multiplies by -1/den); out = q + t * d
   (0x1adb00, 0x1ad720, 0x1ad6f0 with its 4-field copy, so the result's w is never written, as in the DOL).
   GC 8016b2b8/e8 dispatches +0x98 on two objects; both return xyz through r3, as at 8016b200..22c.
   At 8016b364 the fourth output word comes from unsupplied f31. The final destination is a vector:
   8016b144..150 writes all four components, and caller 8016b18c..1b8 adjusts xyz. */
/* ORIGINAL READS UNSET VALUE: f31 at 8016b364: nothing in the function sets it before the read (a fourth component left out). */
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    f32 dot(const V4 &v) const { return x * v.x + y * v.y + z * v.z; }
};
inline V4 operator*(f32 s, const V4 &v) { return V4(v.x * s, v.y * s, v.z * s); }
struct Plane {
    V4 n;
    bool hit(const V4 &q, const V4 &d, V4 *out, f32 off) const;
};
/* texts of the shared header; they open the strings of this unit at 0x802fdc60 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void Debug_Printf(const char *, ...);
inline bool Plane::hit(const V4 &q, const V4 &d, V4 *out, f32 off) const
{
    f32 den = n.dot(d);
    if (0.0f == den) {
        Debug_Printf("\n\n##################### Described vector is parallel to the plane, Dan K.\n\n");
        return false;
    }
    f32 t = -(n.dot(q) - (off + n.w)) / den;
    *out = q + t * d;
    return true;
}
struct W {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24(); virtual void slot25(); virtual void slot26();
    virtual void slot27(); virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31(); virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual V4 *pos();
};
struct N { char p[0x24]; V4 target_offset; };    /* camera focus */
struct A { char p[0x58]; N *focus; };    /* camera state */
struct O { char p[0x20]; A *state; V4 rail_start; V4 rail_end; W *plane_entity; W *target; char p4c[0x60 - 0x4c]; Plane plane; };
extern "C" void RailEye_ClosestPointOnRail(const V4 *, const V4 *, const V4 *, V4 *);
extern "C" void RailEye_CalcPointOnPlane(O *o, void *b, V4 *out);
void RailEye_CalcPointOnPlane(O *o, void *b, V4 *out)
{
    V4 v;
    N *n = o->state->focus;
    V4 a = *o->target->pos() + n->target_offset;
    V4 *q = o->plane_entity->pos();
    if (o->plane.hit(*q, a - *q, &v, 0.0f)) RailEye_ClosestPointOnRail(&o->rail_start, &o->rail_end, &v, out);
}
