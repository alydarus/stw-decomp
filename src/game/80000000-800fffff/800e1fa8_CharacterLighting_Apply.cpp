/* 800e1fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterLighting_Apply */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
struct V4c { f32 x, y, z, w; V4c() {} V4c(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct M44 { f32 m[16]; };
struct Bt { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Sk { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct E { char p[0x188]; Sk *skeleton; M44 *bone_matrices; char p190[0x233 - 0x190]; Bt flags233; };
struct O { E *character; char p4[4]; f32 x8; char pc[4]; char highlight[4]; };
struct Cell { char p[0x104]; u16 lights[4]; u8 light_count; };
struct G { int x0; char p4[0x18 - 4]; f32 x18, x1c, x20, x24; char p28[0x44 - 0x28]; int x44; char p48[4]; char *x4c; char p50[0x106c - 0x50]; char x106c[4]; };
extern G D_8035a138;
extern M44 D_8038f464;
extern char *sda_m7538;
extern "C" {
void CharacterLighting_UpdateVisibility(O *, V4c *, int);
u8 PointLight_Contains(void *, V4c *, int *);
int Highlight_Update(void *, f32 *);
void HwLights_SetColour(int, V4c *);
void HwLights_Select(int *, int, V4c *);
}
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_8038f464;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
extern "C" void CharacterLighting_Apply(O *o, int a) {
    f32 z;
    int arr[4];
    V4c s;
    V4c p;
    int t;
    u8 cnt;
    f32 w;
    {
        M44 *m = getm(o->character, 5);
        p = V4c(m->m[3], m->m[7], m->m[11], w);
    }
    if (!o->character->flags233.b3) CharacterLighting_UpdateVisibility(o, &p, a);
    cnt = 1;
    z = o->x8;
    arr[0] = D_8035a138.x0;
    {
        Cell *c = (Cell *)(sda_m7538 + 0x2a80 * ((u32)(int)(320.0f + p.x) >> 4) + 0x110 * ((u32)(int)(320.0f + p.z) >> 4));
        u8 n = c->light_count;
        u16 *l = c->lights;
        int i;
        if (n) {
            for (i = 0; i < n; i++) {
                if (PointLight_Contains(D_8035a138.x4c + 0x2c * l[i], &p, &t)) {
                    arr[cnt++] = t;
                    break;
                }
            }
        }
    }
    if (PointLight_Contains(D_8035a138.x106c, &p, &t)) arr[cnt++] = t;
    int r = Highlight_Update(o->highlight, &z);
    for (; cnt < 3; cnt++) arr[cnt] = D_8035a138.x44;
    s.x = z * D_8035a138.x18; s.y = z * D_8035a138.x1c; s.z = z * D_8035a138.x20; s.w = D_8035a138.x24;
    HwLights_SetColour(D_8035a138.x0, &s);
    HwLights_Select(arr, r, &p);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(E, AT(E, skeleton, Shared_Character, anim.skeleton) && AT(E, bone_matrices, Shared_Character, anim.bone_matrices) && AT(E, flags233, Shared_Character, flags233));
