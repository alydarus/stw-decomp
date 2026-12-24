/* Beam_hits_unit @ 801f88c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra; from the DOL)
   AI-generated. Returns 1 when the actor's first bone (matrix translation; identity D_803d593c without a
   skeleton) is within twice the actor radius (+0xa8) of the segment line a -> b (called from 801f87dc),
   unless one of the two top state bits at +0x233 is set.
   The state byte is loaded twice (801f88c8 and 801f88dc): the first test reads it through a const inline
   (is_off), the second directly; both direct, both through members, or a const parameter merge the loads (66
   words). The skeleton's bone index compare (801f8910) has no branch because part 0 and the fallback are the
   same entry. Constants 1.0f and 4.0f in .sdata2 checked in the DOL.
   Skeleton's 35 bone-map bytes start at +0x624 (skeleton_generated.h); 801f87cc..dc forwards both endpoints. */
typedef float f32;
typedef unsigned char u8;

struct Flags { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Mtx { f32 m[4][4]; };
struct V3 { f32 x, y, z; };
struct Skel {
    char p0[4];
    int count;
    char p8[0x624 - 8];
    u8 bone_of[0x23];
};
struct Actor {
    char p0[0xa8];
    f32 radius;
    char pac[0x188 - 0xac];
    Skel *skel;
    Mtx *mtx;
    char p190[0x233 - 0x190];
    Flags flags;
};

extern "C" {
extern Mtx D_803d593c;
u8 Beam_hits_unit(void *self, Actor *o, const V3 *from, const V3 *to);
}

static inline u8 is_off(const Actor *o) { return o->flags.a1; }

static inline Mtx *bone_mtx(const Actor *o, int part)
{
    if (!o->skel)
        return &D_803d593c;
    u8 k = o->skel->bone_of[part];
    if (k >= o->skel->count)
        k = o->skel->bone_of[0];
    return &o->mtx[k];
}

u8 Beam_hits_unit(void *self, Actor *o, const V3 *from, const V3 *to)
{
    Mtx *bm;
    V3 seg, rel, proj, miss;
    f32 len_sq, inv_len, along, rad;
    if (is_off(o))
        return 0;
    if (o->flags.a0)
        return 0;
    bm = bone_mtx(o, 0);
    seg.x = to->x - from->x;
    seg.y = to->y - from->y;
    seg.z = to->z - from->z;
    len_sq = seg.x * seg.x + seg.y * seg.y + seg.z * seg.z;
    inv_len = 1.0f / len_sq;
    rel.x = bm->m[0][3] - from->x;
    rel.y = bm->m[1][3] - from->y;
    rel.z = bm->m[2][3] - from->z;
    along = rel.x * seg.x + rel.y * seg.y + rel.z * seg.z;
    proj.x = seg.x * inv_len;
    proj.y = seg.y * inv_len;
    proj.z = seg.z * inv_len;
    proj.x *= along;
    proj.y *= along;
    proj.z *= along;
    miss.x = rel.x - proj.x;
    miss.y = rel.y - proj.y;
    miss.z = rel.z - proj.z;
    rad = o->radius;
    if (miss.x * miss.x + miss.y * miss.y + miss.z * miss.z < 4.0f * rad * rad)
        return 1;
    return 0;
}
