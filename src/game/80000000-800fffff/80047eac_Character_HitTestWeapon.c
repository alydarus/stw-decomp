/* 80047eac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_HitTestWeapon */
/* Field names: bone_matrices, skeleton (character_generated.h); bone_map, hitbox_cfg (skeleton_generated.h); scale
   (800473c8 scales the matrix by it). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct Skeleton { char p[4]; int x4; char p8[0x624 - 8]; u8 bone_map[0x24]; int hit_bone[4]; float hitbox_cfg[4]; char p668[0x10]; s8 hit_bone_count; char p679[7]; int body_hit_bone; } Skeleton;
extern M44 D_8034fec0;
float sda13_m7f74 = 0.5f;
extern f32 D_804782E0[];
extern const float sda2_m7a54;
extern double __frsqrte(double);
static inline M44 *getm(Character *q, int v) {
    s8 c;
    u8 idx;
    if (q->anim.skeleton == 0) return &D_8034fec0;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->x4) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline f32 posy(Character *q) { return getm(q, 0)->m[1][3]; }
static inline M44 *get(Character *o) {
    Skeleton *s = o->anim.skeleton;
    if (s == 0) return &D_8034fec0;
    { u8 k = s->bone_map[0]; u8 i = k < s->x4 ? k : k; return &o->anim.bone_matrices[i]; }
}
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void SqrtIn(f32 *px)
{
    const double _half = .5;
    const double _three = 3.0;
    if (*px > 0.0f) {
        double guess = __frsqrte((double)*px);
        guess = _half * guess * (_three - guess * guess * *px);
        guess = _half * guess * (_three - guess * guess * *px);
        guess = _half * guess * (_three - guess * guess * *px);
        *px = (f32)(*px * guess);
    } else if (*px < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = *px;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}

u8 Character_HitTestWeapon(Character *o, M44 *mt, int *out, Character *o2)
{
    float r;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float d[4];
    V3 t;
    V4 *pc;
    V4 b4, c4;
    V4 *pb;
    V4 s[4];
    V4 *pts = (V4 *)mt;
    u8 i;
    Skeleton *q;
    int j;
    int n;
    for (i = 0; i < o->anim.skeleton->hit_bone_count; i++) {
        M44 *m = getm(o, o->anim.skeleton->hit_bone[(s8)i]);
        set4(&s[i], m->m[0][3], m->m[1][3], m->m[2][3], r);
        d[i] = o->anim.skeleton->hitbox_cfg[(s8)i] * o->scale;
    }
    t.x = mt->m[0][3];
    t.y = mt->m[1][3];
    t.z = mt->m[2][3];
    for (j = 0; j < 3; j++) {
        s8 cnt;
        int k;
        q = o->anim.skeleton;
        cnt = q->hit_bone_count;
        for (k = 0; k < cnt; k++) {
            float dx, dy, dz, rr;
            dy = s[k].y - pts[j].y;
            dx = s[k].x - pts[j].x;
            dz = s[k].z - pts[j].z;
            rr = d[k] + (&t.x)[j];
            if (dx * dx + dy * dy + dz * dz < rr * rr) {
                *out = q->hit_bone[(s8)k];
                return 1;
            }
        }
    }
    if (o->flags234.b0 || posy(o) > posy(o2)) {
        float mx, my, mz, rad;
        float dx;
        float dy;
        float dz;
        M44 *mc;
        {
            M44 *ma = getm(o, 2);
            float ax, ay, az;
            M44 *mb;
            az = ma->m[2][3]; ay = ma->m[1][3]; ax = ma->m[0][3];
            mb = getm(o, 14);
            pb = &b4;
            set3(pb, mb->m[0][3], mb->m[1][3], mb->m[2][3]);
            mx = pb->x + ax; mx *= sda13_m7f74;
            my = pb->y + ay; my *= sda13_m7f74;
            mz = pb->z + az; mz *= sda13_m7f74;
            mc = getm(o, 14);
        }
        {
            float len;
            float cx = mc->m[0][3];
            float cy = mc->m[1][3];
            float cz = mc->m[2][3];
            pc = &c4;
            pc->x = cx;
            pc->y = cy;
            pc->z = cz;
            dx = pc->x - mx;
            dy = pc->y - my;
            dz = pc->z - mz;
            len = dx * dx + dy * dy + dz * dz;
            SqrtIn(&len);
            rad = len + sda2_m7a54;
            rad = rad * rad;
        }
        for (n = 0; n < 3; n++) {
            V4 *p = &pts[n];
            dy = my - p->y;
            dz = mz - p->z;
            dx = mx - p->x;
            if (dx * dx + dy * dy + dz * dz < rad) {
                *out = o->anim.skeleton->body_hit_bone;
                return 1;
            }
        }
    }
    return 0;
}


