/* fn_801912f0 @ 801912f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8018f864 records the rigid body index returned by 800d9fe0 (800d92b8, "rigid_body.cpp"). 8018fed4 checks both flags and indexes the same tables with strides 0xa4 and 0x68.
   Builds the three node matrices of a part (base: translation; spin: rotY + translation; tilt:
   rotX about the pivot, then rotY + translation), then passes the full transform to two optional users.
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - Store order of the local matrices: the DOL writes each constant group innermost-first, i.e. chained
     assignments (`e[0][0] = e[1][1] = ... = 1.0f;`). For `a` it never stores the translation column before the
     position (13 constant stores at 80191328..58, then the position at 80191360..70), so that setter writes the 3x3 identity,
     the bottom row and the position itself.
   - rotX/rotY walk two rows through row pointers: the DOL indexes them with lfsx/stfsx and keeps the row-2 base
     in r30 (801914bc.., and 801916a0 for both loops on the last matrix: 801916ac.., 80191734..).
   - The node matrix is at +0x14 (copy loop from +0x10 with pre-increment); the node pointer is read again after
     each copy (80191520 -> 80191540, 8019154c -> 80191574, 80191580 -> 801915a8), hence `o->base->mtx = a; o->base->refresh();`.
   - The last matrix starts as the shared identity at 0x8034c0fc with the guard at r13-0x7939 (801915b4..80191610)
     (include/include/identity_8034c0fc.h, sent with PR #75).
   - fn_802d17a8 = cos, fn_802d1d10 = sin (MSL cosf/sinf inlines). D_8038d280 is a 4-pointer array (lis/addi, lwz 0),
     as in context/80230a0c. 80061234 keeps its address name: the catalogue label t1 is shared by 26 functions.
   - .sdata2: 8047cd60 = 0.0f, 8047cd88 = 1.0f. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/identity_8034c0fc.h"

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator-() const { return V3(-x, -y, -z); }
};

struct M44 : Matrix44 {
    M44() {}
    M44(const Matrix44 &s) : Matrix44(s) {}
    void setTrans(const V3 &v) {
        e[0][0] = e[1][1] = e[2][2] = e[3][3] = 1.0f;
        e[3][0] = e[3][1] = e[3][2] = e[0][2] = e[1][2] = e[0][1] = e[2][1] = e[1][0] = e[2][0] = 0.0f;
        e[0][3] = v.x;
        e[1][3] = v.y;
        e[2][3] = v.z;
    }
    void translate(const V3 &v) {
        e[0][3] += v.x;
        e[1][3] += v.y;
        e[2][3] += v.z;
    }
    void setRotX(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        e[1][1] = c;
        e[2][1] = s;
        e[1][2] = -s;
        e[2][2] = c;
        e[0][0] = e[3][3] = 1.0f;
        e[3][0] = e[3][1] = e[3][2] = e[0][1] = e[0][2] = e[0][3] = e[2][0] = e[2][3] = e[1][0] = e[1][3] = 0.0f;
    }
    void setRotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        e[0][0] = c;
        e[0][2] = s;
        e[2][0] = -s;
        e[2][2] = c;
        e[1][1] = e[3][3] = 1.0f;
        e[0][3] = e[1][3] = e[2][3] = e[0][1] = e[2][1] = e[3][1] = e[1][2] = e[3][2] = e[1][0] = e[3][0] = 0.0f;
    }
    void rotX(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 *p = e[1];
        f32 *q = e[2];
        for (int i = 0; i < 4; i++) {
            f32 b = p[i];
            p[i] = b * c - s * q[i];
            q[i] = b * s + c * q[i];
        }
    }
    void rotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 *p = e[0];
        f32 *q = e[2];
        for (int i = 0; i < 4; i++) {
            f32 b = p[i];
            p[i] = b * c + s * q[i];
            q[i] = c * q[i] - b * s;
        }
    }
};

struct Node;
extern "C" void fn_800808b8(Node *, char *);
extern "C" struct Node {
    char p0[0xc];
    char xc[8];
    M44 mtx;
    void refresh() { fn_800808b8(this, xc); }
};

struct Part {
    char p0[0x48];
    V3 pos;
    char p54[0x88 - 0x54];
    V3 pivot;
    char p94[0xe8 - 0x94];
    u8 hasRigidBody;
    char pe9[0xf4 - 0xe9];
    u8 hasRec68;
    char pf5[3];
    int rec68Index;
    char pfc[0x100 - 0xfc];
    Node *base;
    Node *spin;
    Node *tilt;
    f32 pitch;
    f32 yaw;
    char p114[0x1b1 - 0x114];
    u8 hidden;
    char p1b2[2];
    int bodyIndex;
};

struct Rec68 {
    char p[0x68];
};
struct RigidBody {
    char p[0xa4];
};
struct Table {
    char p0[0x170];
    Rec68 *records;
};

extern "C" {
extern RigidBody *D_8038d280[4];
extern Table D_80359ce0;
void load_or_clear(RigidBody *, M44 *);
void fn_80061234(Rec68 *, M44 *);
}

extern "C" void fn_801912f0(Part *o) {
    if (o->hidden) return;
    M44 a;
    a.setTrans(o->pos);
    M44 b;
    b.setRotY(o->yaw);
    b.translate(o->pos);
    M44 c;
    c.setRotX(o->pitch);
    c.translate(o->pivot);
    c.rotY(o->yaw);
    c.translate(o->pos);
    o->base->mtx = a;
    o->base->refresh();
    o->spin->mtx = b;
    o->spin->refresh();
    o->tilt->mtx = c;
    o->tilt->refresh();
    M44 d(identity_matrix());
    d.translate(-o->pivot);
    d.rotX(o->pitch);
    d.translate(o->pivot);
    d.rotY(o->yaw);
    d.translate(o->pos);
    if (o->hasRigidBody) load_or_clear(&D_8038d280[0][o->bodyIndex], &d);
    if (o->hasRec68) fn_80061234(&D_80359ce0.records[o->rec68Index], &d);
}
