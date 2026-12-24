/* Character_UpdatePhysics @ 80040bec  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6 Astra (draft); Claude Opus 5.5 (Xbox V4, integration); Kimi k3.1-pro (validation))
   Xbox partner 0xac370: V4 ctor 0x1ad190, += 0x1ad260, + 0x1ad720, * scalar by value 0x1ad7a0; the rotation keeps
   x first as in rotY 0x1ada20; the frame/anim tail is Xbox 0xa4940 (named xa4940 here).
   The integration is Xbox 0xac960, a thiscall on the block at Character+0x14 (pos, vel, grav, enable byte): written as the
   method Phys::integrate(float dt), inlined here. Grey-area call (CONTRIBUTING "Rulings"): its local h = 0.5 * dt * dt is
   the value 0xac960 computes first and stores to the stack (0xac97b..0xac991) before both products.
   Field names pos/vel/grav/phys_enabled from include/include/character_generated.h; the rest are offsets.
   Callees: cos/sin are the MSL 802d17a8/802d1d10; Character_UpdateCollisions is the C++ Character_UpdateCollisions__FP1Of, hence the struct name O. */
/* Field names: activity, yaw (character_generated.h); yaw_cos, yaw_sin (80040bec: sine and cosine of the yaw);
   moveGoal (80041ecc). */
/* Review (GPT-6.2 Astra): 8003bcdc reads anim+0xcc; 800abe34 reads +0xd0. 8004105c writes owner+0xe85.
   ORIGINAL READS UNSET VALUE: 80040f04 stores f31 (no definition on entry) to pos.w after the xyz sum. */
typedef unsigned char u8;
struct Bits { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
/* Xbox: ctor 0x1ad190 (w left unset), += 0x1ad260, + 0x1ad720, * by a scalar passed by value 0x1ad7a0 */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float vx, float vy, float vz) {
        x = vx;
        y = vy;
        z = vz;
    }
    void operator+=(const V4 &v) {
        x += v.x;
        y += v.y;
        z += v.z;
    }
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
};
typedef struct K { char p0[8]; float x8; } K;
typedef struct KL { char p0[0xc]; K *k[0x184]; } KL;
struct O;
/* Activity slot at Character+0x24c (0x80 bytes, include/include/gc_types.h): vptr after the first 0xc bytes.
   Base vtable 0x80311958 = { dtor 80022bbc, 0, 0 }; the Dodge activity 0x8031167c fills slots 1/2 with
   800108c0 / 800110f4, both f__1AFv (no arguments; pure in the base, declared plainly so the slot can be a member).
   Xbox 0xac42d calls slot 2 with this only. */
struct Activity {
    unsigned short flags;
    unsigned short pad2;
    O *owner;
    int id;
    virtual ~Activity();
    virtual void v1();
    virtual void v2();
    char data[0x70];
};
struct Phys {
    V4 pos;                 /* 0x14 */
    V4 vel;                 /* 0x24 */
    V4 grav;                /* 0x34 */
    u8 phys_enabled;        /* 0x44 */
    void integrate(float dt) {
        if (phys_enabled) {
            float h = 0.5f * dt * dt;
            pos += vel * dt + grav * h;
            vel += grav * dt;
        } else {
            pos += vel * dt;
        }
    }
};
struct Animation {
    char xe0[0x188 - 0xe0];
    KL *x188;
    char p18c[0x194 - 0x18c];
    int x194;
    float x198, x19c, x1a0, x1a4;
    char p1a8[4];
    int x1ac;
    Bits f1b0;
    char p1b1[0x1c0 - 0x1b1];
};
struct O {
    char p0[0x14];
    Phys ph;
    float yaw_sin, yaw_cos, yaw;
    char p54[0xe0 - 0x54];
    Animation anim;
    char p1c0[0x208 - 0x1c0];
    V4 moveGoal;
    char p218[0x233 - 0x218];
    Bits f233;
    char p234[2];
    Bits f236;
    char p237[0x24c - 0x237];
    Activity activity;
    char tail[0xea0 - 0x2cc];
};
extern "C" {
extern struct T0 { float x0, x4, x8; } D_80360434;
extern void ActorAnimView_GetRootMotion(Animation *, V4 *, float);
extern void MatrixBlock_UpdateStream(Animation *, Animation *);
extern double cos(double);
extern double sin(double);
extern void Character_UpdatePush(O *);
}
static inline void xa4940(O *o) {
    o->anim.x194 = (int)(o->anim.x198 / 0.05f);
    if (o->anim.f1b0.m80 && o->anim.x198 > o->anim.x1a0 + o->anim.x1a4) o->anim.f1b0.m80 = 0;
    MatrixBlock_UpdateStream(&o->anim, &o->anim);
}
void Character_UpdateCollisions(O *, float);
extern "C" void Character_UpdatePhysics(O *o) {
    V4 tot;
    V4 d;
    float k;
    u8 ok;
    {
        float t, rate, dt;
        float z = 0.0f;
        tot.x = z;
        tot.y = z;
        tot.z = z;
        dt = D_80360434.x4;
        rate = o->anim.x19c;
        t = o->anim.x198;
        if (dt * rate + t >= o->anim.x188->k[o->anim.x1ac]->x8) {
            k = D_80360434.x4 - (o->anim.x188->k[o->anim.x1ac]->x8 - o->anim.x198) / o->anim.x19c;
            if (k < z) {
                k = z;
            }
            ok = 1;
        } else {
            k = z;
            ok = 0;
        }
        if (ok) {
            d.x = 0.0f;
            d.y = 0.0f;
            d.z = 0.0f;
            if (o->f233.m02) {
                ActorAnimView_GetRootMotion(&o->anim, &d, o->anim.x188->k[o->anim.x1ac]->x8);
                tot += d;
            }
            o->activity.v2();
            if (o->f233.m02) {
                ActorAnimView_GetRootMotion(&o->anim, &d, k * o->anim.x19c + o->anim.x198);
                tot += d;
            }
            o->anim.x198 = k * o->anim.x19c + o->anim.x198;
            xa4940(o);
        } else {
            ActorAnimView_GetRootMotion(&o->anim, &tot, D_80360434.x4 * o->anim.x19c + o->anim.x198);
            o->anim.x198 = D_80360434.x4 * o->anim.x19c + o->anim.x198;
            xa4940(o);
        }
    }
    if (!o->f233.m80) {
        float dt;
        if (o->f236.m40) {
            o->ph.pos.x = o->moveGoal.x;
            o->ph.pos.y = o->moveGoal.y;
            o->ph.pos.z = o->moveGoal.z;
            o->ph.pos.w = o->moveGoal.w;
        }
        o->yaw_cos = cos(o->yaw);
        o->yaw_sin = sin(o->yaw);
        if (o->f233.m02) {
            float t = tot.x;
            tot.x = t * o->yaw_cos + tot.z * o->yaw_sin;
            tot.z = t * -o->yaw_sin + tot.z * o->yaw_cos;
            o->ph.pos = o->ph.pos + tot;
        }
        dt = D_80360434.x4;
        if (o->f233.m01) {
            o->ph.integrate(dt);
        }
        Character_UpdatePush(o);
        Character_UpdateCollisions(o, D_80360434.x4);
    }
}
