/* CameraFollow_UpdateFollowPoint @ 80148a10 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
typedef float f32; typedef unsigned char u8;
struct V4 { f32 x, y, z, w; };
struct CF {
    char pad0[4]; V4 pos; f32 yaw; char pad18[0x3c - 0x18]; V4 cur; V4 prev; char dead[0x90 - 0x5c]; char spring[1];
};
extern u8 D_803A64DC[];
struct G2 { u8 a, b; };
extern G2 sda13_m7068;
extern "C" {
void fn_80163a2c(CF *, f32 *);
void CameraDeadZone_Apply(char *, f32 *);
void Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(char *, f32, V4 *, f32 *, V4 *);
void CameraFollow_update_predicted_point(CF *, f32);
}
static inline bool Dbg() { return sda13_m7068.b || sda13_m7068.a; }
extern "C" void fn_80148a10(CF *t) {
    f32 p[5];
    V4 out;
    u8 same;
    f32 eps;
    t->prev = t->cur;
    fn_80163a2c(t, p);
    t->cur.x = p[0];
    t->cur.y = p[1];
    t->cur.z = p[2];
    t->cur.w = p[3];
    t->yaw = p[4];
    if (D_803A64DC[0x69] != 0 && Dbg()) {
        out.x = p[0];
        out.y = p[1];
        out.z = p[2];
        out.w = p[3];
    } else {
        CameraDeadZone_Apply(t->dead, p);
        Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(t->spring, -1.0f, &t->pos, p, &out);
    }
    eps = 0.001f;
    if (out.x < t->pos.x - eps || out.x > t->pos.x + eps) {
        same = 0;
    } else if (out.y < t->pos.y - eps || out.y > t->pos.y + eps) {
        same = 0;
    } else if (out.z < t->pos.z - eps || out.z > t->pos.z + eps) {
        same = 0;
    } else {
        same = 1;
    }
    if (!same) {
        t->pos = out;
    }
    CameraFollow_update_predicted_point(t, 0.175f);
}
