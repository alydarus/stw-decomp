/* AttachedProjectiles_Add @ 801b75b4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (repeated typedef blocks, chained zero stores). Records
   one frame of a 10-entry matrix trail: takes the shot's bone matrix (bone map at +0x188/+0x624, 0x40-byte
   matrices at +0x18c, D_803c76ac when there is no map), the offset of the shot from the bone (zero when `still`),
   inverts the bone rotation with M44_InvertAffine after clearing translation and turn = fn(yaw, pitch, 0) moved by
   the offset, multiplies them (fn_8007b548), scales x/z translation by 0.7f and stores the result, the bone
   matrix and the owner in ring slot `next` (+0x10), counting up to 10 in +0x8. The body is loaded before the
   bone index (lwz 0x48 then 0x6c), as an inline over the shot; the slot address is formed once with the field
   offset in the index (slwi/addi 0x14), as a local pointer to the element. Constants .sdata2 checked: 0.0f
   r2-0x5050, 0.7f r2-0x4fec.
   801b7604..18 uses a signed byte relative to rig+0x624. M44_InvertAffine and 801bcda0 return the matrix pointer. */
#include "match/ctx.h"

typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
typedef struct Rig {
    char p0[4];
    int count;
    char p8[0x624 - 8];
    u8 bone_map[0x23];      /* skeleton_generated.h */
} Rig;
typedef struct Body {
    char p0[0x188];
    Rig *rig;
    Mtx44 *bones;
} Body;
typedef struct Shot {
    f32 x, y, z;
    char pc[0x38 - 0xc];
    f32 pitch, yaw;
    char p40[8];
    Body *body;
    char p4c[0x6c - 0x4c];
    int bone;
} Shot;
typedef struct Trail {
    char p0[8];
    u32 used;
    char pc[4];
    u32 next;
    Mtx44 mtx[10];
    Mtx44 *src[10];
    Body *owner[10];
} Trail;

extern Mtx44 D_803c76ac[];
Mtx44 *M44_InvertAffine(Mtx44 *m);
Mtx44 *Matrix_from_euler(Mtx44 *m, f32 a, f32 b, f32 c);
void Matrix_multiply(Mtx44 *out, const Mtx44 *a, const Mtx44 *b);

static inline Mtx44 *bone_of(Body *b, int j)
{
    Rig *r = b->rig;
    u8 k;
    if (!r) return D_803c76ac;
    k = (s8)j;
    if ((s8)j < 0x23) k = r->bone_map[(s8)j];
    if (k >= r->count) k = r->bone_map[0];
    return &b->bones[k];
}

static inline Mtx44 *shot_bone(const Shot *s)
{
    Body *b = s->body;
    int j = s->bone;
    return bone_of(b, j);
}

void AttachedProjectiles_Add(Trail *t, const Shot *s, u8 still)
{
    Mtx44 *bm;
    f32 dx, dy, dz;
    Mtx44 rot, turn, out;
    bm = shot_bone(s);
    dx = s->x - bm->m[0][3];
    dy = s->y - bm->m[1][3];
    dz = s->z - bm->m[2][3];
    if (still) {
        dx = 0.0f;
        dy = dx;
        dz = dx;
    }
    rot = *bm;
    rot.m[0][3] = 0.0f;
    rot.m[1][3] = 0.0f;
    rot.m[2][3] = 0.0f;
    M44_InvertAffine(&rot);
    Matrix_from_euler(&turn, s->yaw, s->pitch, 0.0f);
    turn.m[0][3] += dx;
    turn.m[1][3] += dy;
    turn.m[2][3] += dz;
    Matrix_multiply(&out, &rot, &turn);
    turn = out;
    turn.m[0][3] *= 0.7f;
    turn.m[2][3] *= 0.7f;
    {
        Mtx44 *slot = &t->mtx[t->next];
        *slot = turn;
    }
    t->src[t->next] = bm;
    t->owner[t->next] = s->body;
    t->next++;
    if (t->used < 10) t->used++;
    if (t->next == 10) t->next = 0;
}
