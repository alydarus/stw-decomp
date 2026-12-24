/* FollowProbe_is_eye_blocked @ 80166e64  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra; from the DOL)
   AI-generated. Returns 1 when CameraProbe_IsInsideHull accepts the point; otherwise, while the local switch is on, takes the
   point one unit from the eye of the camera (camera state +0x68 / +0x78, CameraProbe_MoveOneUnit) and returns whether Grid_RayHits_v2 finds a
   hit on the world sda_m7538 from that point along point - reference with the radius of the probe (+0x18).
   Local static: guard lbz/extsb. at r13-0x6c1f, value 1 stored to r13-0x6c20 (80166e94..80166ea8), read at
   80166eac; replaces the hand-written guard pair.
   Accessors of the two points: the DOL forms the +0x78 argument before the +0x68 one (80166ec8, 80166ecc); both through the
   state's accessors gives that order (plain addresses: 13 words). The reference is copied whole to the second
   vector at 0x28(r1) (80166f0c..80166f1c).
   Grey call, dz: the z difference is the first fsubs and gets its own register f6 (80166efc), kept to the store at 80166f28. 80166ee0/6f20..28 pass a distinct temporary at sp+8 to the ray test.
   80166d28 forwards the point in r4. 80088598 tests the low byte of mode and 80060864 writes *out. ORIGINAL READS UNSET VALUES: 80163790..98 and 801637b8..c0 return only xyz; 80166f04/1c copies the unwritten w. */
typedef float f32;
typedef unsigned char u8;

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct CameraState {
    char p0[0x68];
    V4 eye_pos;
    V4 target_pos;
    V4 *eye() { return &eye_pos; }
    V4 *target() { return &target_pos; }
};
struct FollowProbe { char p0[0x18]; f32 radius; CameraState *state; };

extern "C" {
extern void *sda_m7538;
u8 CameraProbe_IsInsideHull(const FollowProbe *o, const V4 *p);
V4 CameraProbe_MoveOneUnit(FollowProbe *o, const V4 *eye_pos, const V4 *target_pos, u8 k);
u8 Grid_RayHits_v2(void *world, V4 *from, const V4 *dir, u8 mode, int *out, f32 r);
u8 FollowProbe_is_eye_blocked(FollowProbe *o, const V4 *p);
}

u8 FollowProbe_is_eye_blocked(FollowProbe *o, const V4 *p)
{
    u8 hit = 0;
    if (CameraProbe_IsInsideHull(o, p)) {
        hit = 1;
    } else {
        static u8 enabled = 1;
        if (enabled) {
            V4 from;
            from = CameraProbe_MoveOneUnit(o, o->state->eye(), o->state->target(), 1);
            f32 dz = p->z - from.z;
            const V4 &dir = V4(p->x - from.x, p->y - from.y, dz);
            if (Grid_RayHits_v2(sda_m7538, &from, &dir, 0, 0, o->radius))
                hit = 1;
        }
    }
    return hit;
}
