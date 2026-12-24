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
#include "include/shared/character.h"

typedef struct Skeleton {
    char p0[4];
    int count;
    char p8[0x624 - 8];
    u8 bone_map[0x23];      /* skeleton_generated.h */
} Skeleton;
typedef struct Shot {
    f32 x, y, z;
    char pc[0x38 - 0xc];
    f32 pitch, yaw;
    char p40[8];
    Character *body;
    char p4c[0x6c - 0x4c];
    int bone;
} Shot;
typedef struct AttachedProjectiles {
    char p0[8];
    u32 used;
    char pc[4];
    u32 next;
    M44 mtx[10];
    M44 *src[10];
    Character *owner[10];
} AttachedProjectiles;

extern M44 D_803c76ac[];
M44 *M44_InvertAffine(M44 *m);
M44 *Matrix_from_euler(M44 *m, f32 a, f32 b, f32 c);
void Matrix_multiply(M44 *out, const M44 *a, const M44 *b);

static inline M44 *bone_of(Character *b, int j)
{
    Skeleton *r = b->anim.skeleton;
    u8 k;
    if (!r) return D_803c76ac;
    k = (s8)j;
    if ((s8)j < 0x23) k = r->bone_map[(s8)j];
    if (k >= r->count) k = r->bone_map[0];
    return &b->anim.bone_matrices[k];
}

static inline M44 *shot_bone(const Shot *s)
{
    Character *b = s->body;
    int j = s->bone;
    return bone_of(b, j);
}

void AttachedProjectiles_Add(AttachedProjectiles *t, const Shot *s, u8 still)
{
    M44 *bm;
    f32 dx, dy, dz;
    M44 rot, turn, out;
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
        M44 *slot = &t->mtx[t->next];
        *slot = turn;
    }
    t->src[t->next] = bm;
    t->owner[t->next] = s->body;
    t->next++;
    if (t->used < 10) t->used++;
    if (t->next == 10) t->next = 0;
}
