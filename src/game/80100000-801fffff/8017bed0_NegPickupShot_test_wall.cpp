/* NegPickupShot_test_wall @ 8017bed0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017bd2c and 8017ba2c advance pos by vel times frame time. GC 8017bc4c passes the same object here.
 * GC 8017bf44 and 8017bf7c store f9 to the two fourth components without first assigning it. */
/* ORIGINAL READS UNSET VALUE: f9 at 8017bf44: nothing in the function sets it before the read (a fourth component left out). */
/* V4(x, y, z) leaves w unset, so the copies of a and b store an uninitialised w (f9 -> 0x38/0x28);
   the Xbox partner builds the same vectors with its 3-float V4 constructor, so the original did the same.
   Hit layout (0x20 bytes, x1c = surface kind) follows H in stw-decomp 80085eb8.c. */
typedef unsigned char u8;

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
};

struct O {
    V4 pos;
    V4 vel;
};

struct Hit {
    V4 x0;
    void *x10;
    float x14;
    unsigned short x18;
    short x1a;
    unsigned int x1c;
};

struct T0 { float x0; float x4; float x8; };

extern "C" {
extern T0 D_80360434;
extern char D_803af484[];
extern void *D_80478748;
extern float D_80477ea8;
u8 HullSet_Sweep(void *, const V4 *, const V4 *, Hit *, int, float);
void SoundEvents_PlayAt(void *, int, O *);
void NegPickupShot_Stop(O *);
void Grid_GetHeight(void *, O *, float *);
}

extern "C" void NegPickupShot_test_wall(O *o, void *p) {
    float y;
    Hit hit;
    float dt = D_80360434.x4;
    V4 a = o->pos - o->vel * dt;
    V4 b = o->vel * D_80477ea8 * dt;
    if (HullSet_Sweep(p, &a, &b, &hit, 1, 0.0f)) {
        switch (hit.x1c) {
        case 0:
        case 6:
            SoundEvents_PlayAt(D_803af484, 0xc, o);
            break;
        case 1:
        case 7:
            SoundEvents_PlayAt(D_803af484, 0xd, o);
            break;
        case 2:
        case 8:
            SoundEvents_PlayAt(D_803af484, 0xb, o);
            break;
        case 3:
        case 4:
        case 9:
        case 10:
            SoundEvents_PlayAt(D_803af484, 0xe, o);
            break;
        }
        NegPickupShot_Stop(o);
    }
    Grid_GetHeight(D_80478748, o, &y);
    if (o->pos.y < y) {
        NegPickupShot_Stop(o);
    }
}
