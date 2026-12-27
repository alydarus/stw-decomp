/* 801bb320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11ProjectilesFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 801bb1cc EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra): the initialiser, joined here because the
   manager and the matrix are defined once. The update functions 801b017c 801b075c 801b0f8c 801b153c 801b1718 were matched and polished by
   gama20000 (AI-generated); they belong to this file, whose constructor needs their class tables. */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the power state as in
   power_state.h. incoming is raised by 80040aac. */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

/* projectiles.cpp: constructor 801bb320 of the projectile manager, together with the matched functions of the same file that its data needs.
   - 801bb1cc, the only caller, is this file's initialiser: the manager is a global object (0x803c76ec). Its constructor is made by the
     compiler from the members, so it is compiled last, after all class tables exist, and takes the file name (+0x48) and the tables
     +0xc4, +0xdc, +0xe8 from one register (801bb32c / 801bb338). No table is written by hand.
   - .data of the file, as in the DOL: 0x8032f908 names, 0x8032f950 file name, 0x8032f960 switch table of 801b2500, 0x8032f998 the empty
     base class table, then the class tables 0x8032f9a4 (801b1718), f9b0 (801b0f8c, 801b153c), f9c0 (801b0b8c), f9cc (801b075c),
     f9d8 (801b03ac), f9e4 (801b017c), f9f0 (801aff4c).
   - The update functions and 801b2500 are the counted ones, as members and with one set of types; all of them stay exact in this file.
   - Emitter starts with a sprite pool: the updates count at +8 and write sprites through +0xc, list at +0x18, gravity at +0x28.
   - The empty loop over the sprites is in the DOL after every pool (801bb3b4: mtctr, cmplwi, ble, bdnz on itself). */
typedef unsigned char u8; typedef signed char s8; typedef short s16; typedef unsigned short u16; typedef unsigned int u32; typedef float f32;
extern "C" void *Memory_Alloc(u32, const char *, const char *, int, int);
/* the same table of names stands at the start of many files of the game (see 8026f790) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static char fileName[] = "projectiles.cpp";
inline void *operator new(unsigned long n) { return Memory_Alloc(n, fileName, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, fileName, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    void operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; }
    void set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    f32 mag2() const { return x * x + y * y + z * z; }
};
struct M44 {
    f32 m[4][4];
    M44() {}
    static const M44 &Identity() { return (const M44 &)IdentityMatrix(); }    /* one object for the whole program, 8034c0fc */
    M44(f32 d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33) {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};
#include "include/sound.h"
extern "C" int SoundVoice_IsPlaying(SoundVoice *);
static inline u8 Plays(SoundVoice *v, FxHandle *h, void *sample) {
    u8 r = 0;
    if (h == v->owner && sample == v->sample) {
        if (v->delay || (v->ax && (u8)SoundVoice_IsPlaying(v))) r = 1;
    }
    return r;
}
struct Sound : FxHandle {
    Sound() { sample = 0; def = 0; active = 0; channel = 0; }
    u8 playing() {
        u8 r;
        if (!active) r = 0;
        else if (channel) r = Plays(channel->voice, this, sample);
        else r = 0;
        return r;
    }
};
struct GX { char p0[0x1a]; s16 power; char p1c[4]; int owner; char p24[0x80 - 0x24]; char swarm[4]; };
struct Anim { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; };
struct Character {
    char p0[0x14]; f32 pos_x; char p18[4]; f32 pos_z; char p20[0xc0 - 0x20]; GX *power; char pc4[0x188 - 0xc4];
    Anim *skeleton; M44 *bone_matrices; char p190[0x5fd - 0x190]; u8 incoming; u8 failed_count;
};
struct Projectile;
struct Owner {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual Character *g();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void f(Projectile *);
};

struct Projectile {
    V4 pos, vel, prev;
    Projectile *next;
    char p34[4];
    f32 yaw, pitch;
    Owner *owner;
    Character *unit;
    char p48[4];
    Sound sound;
    Sound *sound2;
    int kind;
    u8 alt : 1; u8 b40 : 1; u8 r64 : 3; u8 landed : 1; u8 r64b : 2;
    char p65[3];
    int state;
    char p6c[4];
    int effect; s8 slot;
    Projectile();                                                            /* 801bb8b4 */
};
struct ModelTint { char p0[8]; M44 m; ModelTint(); };                               /* 800da704 */
struct SpritePool {
    u32 count; int kind; int used; ModelTint *sprites;
    SpritePool(u32 n, int k) : count(n), kind(k), used(0), sprites(0) {
        sprites = new ModelTint[count];
        for (u32 i = 0; i < count; i++) { }
    }
};
/* sprites and projectiles of one kind; each kind has its own Update. The base class table 0x8032f998 is empty */
struct Emitter : SpritePool {
    Projectile *items; int free; Projectile *list; int live; int size; f32 speed; f32 gravity;
    Emitter(int n, int k, int size_, f32 life_, f32 gravity_)
        : SpritePool(n, k), items(0), free(0), list(0), live(0), size(size_), speed(life_), gravity(gravity_) {
        items = new Projectile[size_];
        for (u32 i = 0; i < size_; i++) { items[i].kind = 0; items[i].effect = -1; items[i].slot = -1; }
    }
    virtual void Update() = 0;
};
struct Emitter_801aff4c : Emitter {
    Emitter_801aff4c() : Emitter(5, 0x1e, 5, 30.0f, -7.0f) { for (u32 i = 0; i < 5; i++) items[i].kind = 5; }
    virtual void Update();
};
struct Emitter_801b017c : Emitter {
    Emitter_801b017c() : Emitter(4, 0x1e, 4, 30.0f, -7.0f) { for (u32 i = 0; i < 4; i++) items[i].kind = 5; }
    virtual void Update();
};
struct Emitter_801b03ac : Emitter { Emitter_801b03ac(); virtual void Update(); };
struct Emitter_801b075c : Emitter {
    Emitter_801b075c() : Emitter(0x14, 0, 0x14, 50.0f, -9.812f) {
        for (u32 i = 0; i < 0x14; i++) { items[i].kind = 6; items[i].sound2 = new Sound; }
    }
    virtual void Update();
};
struct Emitter_801b0b8c : Emitter { Emitter_801b0b8c(); virtual void Update(); };
struct Emitter_801b0f8c : Emitter { Emitter_801b0f8c(); virtual void Update(); virtual void Hit(V4 *a, V4 *b); /* 801b153c */ };
struct Emitter_801b1718 : Emitter { Emitter_801b1718(int n, int k, int size_, f32 life_, f32 gravity_); virtual void Update(); };
struct Clock { f32 x0, x4; char p8[8]; };
struct World { char p0[0x188]; char effects[4]; };
extern Clock D_80360434;
extern M44 D_8044ac18;
/* the statics of the headers every file shares; 801bb1cc, the initialiser of this file, fills them */
struct StartupHalf {
    u16 value;
    StartupHalf(u16 n) : value(n) {}
};
struct StartupColour {
    u16 red : 5, green : 5, blue : 5, alpha : 1;
    StartupColour(u32 rgb) : red((rgb >> 19) & 31), green((rgb >> 11) & 31), blue((rgb >> 3) & 31) {}
};
static StartupHalf sda_m6950(0x7fff);
static StartupHalf sda_m694c(0x4000);
static StartupColour D_803c76a0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
M44 D_803c76ac(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
extern World *sda13_m69c0;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
extern s8 sda13_m6940;
extern f32 sda13_m6944;
void FxHandle_update(Sound *, const V4 *);
void FxHandle_stop(Sound *);
void FxHandle_attach_by_id(Sound *, int, int);
void FxHandle_play(Sound *, const V4 *);
void ProjectileEmitter_UpdateCollisions(Emitter *, int);
void SoundSystem_PlayAt(int, Projectile *, int);
void WorldEffects_StartExplosion(void *, Projectile *, int, int, f32);
double asin(double);
double cos(double);
double sin(double);
}
static inline void SqrtIn(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        f32 tmp = x;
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
        if (cls == 1) x = D_804782E0[0];
    }
}
/* 801aff4c */
void Emitter_801aff4c::Update() {
    float dt = D_80360434.x4;
    float g = 0.5f * gravity;
    float dy, dv;
    Projectile *p = list;
    dv = gravity * dt;
    used = 0;
    dy = dt * (g * dt);
    for (; p; p = p->next) {
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->prev.w = p->pos.w;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float dyy = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += dyy;
            p->pos.z += dz;
        }
        p->pos.y += dy;
        p->vel.y += dv;
        M44 m = M44::Identity();
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 1);
}
/* 801b017c */
void Emitter_801b017c::Update() {
    float dt = D_80360434.x4;
    float g = 0.5f * gravity;
    float dy, dv;
    Projectile *p = list;
    dv = gravity * dt;
    used = 0;
    dy = dt * (g * dt);
    for (; p; p = p->next) {
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->prev.w = p->pos.w;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float dyy = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += dyy;
            p->pos.z += dz;
        }
        p->pos.y += dy;
        p->vel.y += dv;
        M44 m = M44::Identity();
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 1);
}
/* 801b03ac */
void Emitter_801b03ac::Update() {
    float dt = D_80360434.x4;
    Projectile *p;
    M44 m = M44::Identity();
    p = list;
    used = 0;
    for (; p; p = p->next) {
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->prev.w = p->pos.w;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float dyy = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += dyy;
            p->pos.z += dz;
        }
        {
            float vx = p->vel.x, vy = p->vel.y, vz = p->vel.z;
            float len = vx * vx + vy * vy + vz * vz;
            SqrtIn(len);
            {
                float inv = 1.0f / len;
                vy = vy * inv;
            }
            p->pitch = -(f32)asin(vy);
        }
        {
            float pa = p->pitch;
            float ya = p->yaw;
            float sp = (f32)cos(pa);
            float cp = (f32)sin(pa);
            float sy = (f32)cos(ya);
            float cy = (f32)sin(ya);
            m.m[0][0] = sy;
            m.m[0][1] = cy * cp;
            m.m[0][2] = cy * sp;
            m.m[0][3] = 0.0f;
            m.m[1][0] = 0.0f;
            m.m[1][1] = sp;
            m.m[1][2] = -cp;
            m.m[1][3] = 0.0f;
            m.m[2][0] = -cy;
            m.m[2][1] = sy * cp;
            m.m[2][2] = sy * sp;
            m.m[0][3] = p->pos.x;
            m.m[1][3] = p->pos.y;
            m.m[2][3] = p->pos.z;
        }
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 1);
}
/* 801b075c */
void Emitter_801b075c::Update()
{
    f32 dt = D_80360434.x4;
    f32 drop = dt * (0.5f * gravity * dt);
    f32 dv = gravity * dt;
    Projectile *s = list;
    used = 0;
    for (; s; s = s->next) {
        M44 m;
        s->prev = s->pos;
        s->pos += s->vel * dt;
        s->pos.y += drop;
        s->vel.y += dv;
        m.m[0][0] = m.m[1][1] = m.m[2][2] = m.m[3][3] = 1.0f;
        m.m[3][0] = m.m[3][1] = m.m[3][2] = m.m[0][2] = m.m[1][2] = m.m[0][1] = m.m[2][1] = m.m[1][0] =
            m.m[2][0] = 0.0f;
        m.m[0][3] = s->pos.x;
        m.m[1][3] = s->pos.y;
        m.m[2][3] = s->pos.z;
        sprites[used].m = m;
        used++;
        if (!s->landed) {
            if (!s->sound.def)
                continue;
            V4 cameraPosition;
            V4 *cam = &cameraPosition;
            cam->set(D_8044ac18.m[0][3], D_8044ac18.m[1][3], D_8044ac18.m[2][3]);
            V4 displacement;
            V4 *to = &displacement;
            to->set(cam->x - s->pos.x, cam->y - s->pos.y, cam->z - s->pos.z);
            if (!(to->mag2() < s->sound.def->range_squared))
                continue;
            if (s->sound.def && s->sound.playing())
                FxHandle_stop(&s->sound);
            if (s->sound2 && s->sound2->def && s->sound2->playing())
                FxHandle_stop(s->sound2);
            s->landed = 0;
            s->landed = 1;
            if (s->kind == 1) {
                if (!s->alt)
                    FxHandle_attach_by_id(&s->sound, 0x26, 0);
                else
                    FxHandle_attach_by_id(&s->sound, 0x27, 0);
            }
            FxHandle_play(&s->sound, &s->pos);
            if (s->sound2)
                FxHandle_play(s->sound2, &s->pos);
        } else {
            if (s->sound.def)
                FxHandle_update(&s->sound, &s->pos);
            if (s->sound2 && s->sound2->def)
                FxHandle_update(s->sound2, &s->pos);
        }
    }
    ProjectileEmitter_UpdateCollisions(this, 0);
}
/* 801b0b8c */
void Emitter_801b0b8c::Update() {
    float dt = D_80360434.x4;
    float g = 0.5f * gravity;
    float dy, dv;
    Projectile *p;
    dy = dt * (g * dt);
    dv = gravity * dt;
    M44 m = M44::Identity();
    p = list;
    used = 0;
    for (; p; p = p->next) {
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->prev.w = p->pos.w;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float dyy = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += dyy;
            p->pos.z += dz;
        }
        p->pos.y += dy;
        p->vel.y += dv;
        {
            float vx = p->vel.x, vy = p->vel.y, vz = p->vel.z;
            float len = vx * vx + vy * vy + vz * vz;
            SqrtIn(len);
            {
                float inv = 1.0f / len;
                vy = vy * inv;
            }
            p->pitch = -(f32)asin(vy);
        }
        {
            float pa = p->pitch;
            float ya = p->yaw;
            float sp = (f32)cos(pa);
            float cp = (f32)sin(pa);
            float sy = (f32)cos(ya);
            float cy = (f32)sin(ya);
            m.m[0][0] = sy;
            m.m[0][1] = cy * cp;
            m.m[0][2] = cy * sp;
            m.m[0][3] = 0.0f;
            m.m[1][0] = 0.0f;
            m.m[1][1] = sp;
            m.m[1][2] = -cp;
            m.m[1][3] = 0.0f;
            m.m[2][0] = -cy;
            m.m[2][1] = sy * cp;
            m.m[2][2] = sy * sp;
            m.m[0][3] = p->pos.x;
            m.m[1][3] = p->pos.y;
            m.m[2][3] = p->pos.z;
        }
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 1);
}
/* 801b0f8c */
void Emitter_801b0f8c::Update() {
    float dt = D_80360434.x4;
    Projectile *p;
    if (!sda13_m6940) {
        sda13_m6944 = 0.1f;
        sda13_m6940 = 1;
    }
    p = list;
    used = 0;
    for (; p; p = p->next) {
        if (p->unit) {
            Anim *a = p->unit->skeleton;
            M44 *tm = (a == 0) ? &D_803c76ac : &p->unit->bone_matrices[(a->bone_map[0] < a->bone_count) ? a->bone_map[0] : a->bone_map[0]];
            float dx = tm->m[0][3] - p->pos.x;
            float dy = tm->m[1][3] - p->pos.y;
            float dz = tm->m[2][3] - p->pos.z;
            float d = dx * dx + dy * dy + dz * dz;
            float sp;
            SqrtIn(d);
            {
                float a2 = p->vel.x * p->vel.x;
                float b2 = p->vel.y * p->vel.y;
                float c2 = p->vel.z * p->vel.z;
                sp = c2 + (a2 + b2);
            }
            SqrtIn(sp);
            {
                float k, inv;
                inv = 1.0f / d;
                k = sda13_m6944 * sp;
                float dd[4];
                struct V3 { float x, y, z; } *t = (struct V3 *)dd;
                t->x = dx * k;
                t->y = dy * k;
                t->z = dz * k;
                {
                    float ux = t->x * inv;
                    float uy = t->y * inv;
                    float uz = t->z * inv;
                    p->vel.x += ux;
                    p->vel.y += uy;
                    p->vel.z += uz;
                }
            }
            {
                float len;
                float a2 = p->vel.x * p->vel.x;
                float b2 = p->vel.y * p->vel.y;
                float c2 = p->vel.z * p->vel.z;
                len = c2 + (a2 + b2);
                SqrtIn(len);
                {
                    float s = sp / len;
                    p->vel.x *= s;
                    p->vel.y *= s;
                    p->vel.z *= s;
                }
            }
            p->prev.x = p->pos.x;
            p->prev.y = p->pos.y;
            p->prev.z = p->pos.z;
            p->prev.w = p->pos.w;
            {
                float dx = p->vel.x * dt;
                float dz = p->vel.z * dt;
                float dyy = p->vel.y * dt;
                p->pos.x += dx;
                p->pos.y += dyy;
                p->pos.z += dz;
            }
        }
        M44 m = M44::Identity();
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 1);
}
/* 801b153c */
void Emitter_801b0f8c::Hit(V4 *a, V4 *b) {
    float ax, ay, az, dx, dy, dz, nx, ny, nz;
    Projectile *e;
    dy = b->y - a->y;
    dx = b->x - a->x;
    dz = b->z - a->z;
    {
        float inv = 1.0f / (dx * dx + dy * dy + dz * dz);
        nx = dx * inv;
        ny = dy * inv;
        nz = dz * inv;
    }
    e = list;
    static float s = 1.0f;
    az = a->z;
    ay = a->y;
    ax = a->x;
    for (; e; e = e->next) {
        float ex, ey, ez, t, qx, qy, qz, px, pz, py;
        ey = e->pos.y - ay;
        ex = e->pos.x - ax;
        ez = e->pos.z - az;
        t = ex * dx + ey * dy + ez * dz;
        qz = nz * t;
        qx = nx * t;
        qy = ny * t;
        pz = ez - qz;
        py = ey - qy;
        px = ex - qx;
        if (px * px + py * py + pz * pz < s) {
            SoundSystem_PlayAt(0x13, e, 0);
            e->state = 7;
            b->x = e->pos.x;
            b->y = e->pos.y;
            b->z = e->pos.z;
            b->w = e->pos.w;
            WorldEffects_StartExplosion(sda13_m69c0->effects, e, 2, 2, 1.0f);
        }
    }
}
/* 801b1718 */
void Emitter_801b1718::Update() {
    float dt = D_80360434.x4;
    float g = 0.5f * gravity;
    float dy, dv;
    Projectile *p = list;
    dv = gravity * dt;
    used = 0;
    dy = dt * (g * dt);
    for (; p; p = p->next) {
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->prev.w = p->pos.w;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float dyy = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += dyy;
            p->pos.z += dz;
        }
        p->pos.y += dy;
        p->vel.y += dv;
        M44 m = M44::Identity();
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        sprites[used].m = m;
        used++;
        if (p->sound.def) FxHandle_update(&p->sound, &p->pos);
    }
    ProjectileEmitter_UpdateCollisions(this, 0);
}
/* Nothing builds this kind any more (no code in the DOL uses its table 0x8032f9a4), so the linker dropped its constructor.
   It stood here: the base class table, which only a constructor needs, comes first of all tables (0x8032f998). */
Emitter_801b1718::Emitter_801b1718(int n, int k, int size_, f32 life_, f32 gravity_) : Emitter(n, k, size_, life_, gravity_) {}
extern void *sda13_m6a54;
extern char *sda13_m7538;
extern "C" {
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
}
/* 801b2500 */
static inline u8 Is34(int s) {
    u8 r = 0;
    if (s == 3 || s == 4) r = 1;
    return r;
}
typedef struct { V4 pos; char p10[8]; s16 x18; char p1a[2]; u32 x1c; } Out;
typedef struct { char p0[0x10]; u8 x10; char p11[0x20 - 0x11]; } Ent;
typedef struct { Ent *p; u32 n; } Arr;
extern Arr sda13_m70d8;
struct Target {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49();
    virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59();
    virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69();
    virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79();
    virtual void d80();
    virtual u8 h(Owner *, int, int, Projectile *);
};
extern "C" {
u8 HullSet_SweepSkip2000(void *, V4 *, V4 *, Out *, int, float);
void EffectsManager_StartFireMissileHitSparks(World *, Projectile *);
void EffectsManager_StartArrowHitStone(World *, Projectile *);
void EffectsManager_StartArrowHitWood(World *, Projectile *);
void EffectsManager_StartArrowHitMetal(World *, Projectile *);
int SpriteEffectsManager_StartFireball(void *, Projectile *, int);
void Grid_GetHeight(void *, Projectile *, float *);
Target *GridElement_find_thing_at(void *, Projectile *, int);
void Swarm_start_at(void *, V4 *, int, V4 *);
void PowerState_spend_power(GX *, int);
}
static inline u8 Get(Arr *a, int i) {
    u8 r;
    if ((u32)i >= a->n) r = 0;
    else r = ((u8 *)a->p)[i * 0x20 + 0x10];
    return r;
}
static inline void Drop(Projectile *o) {
    if (o->sound.def && o->sound.playing()) FxHandle_stop(&o->sound);
    if (o->sound2 && o->sound2->def && o->sound2->playing()) FxHandle_stop(o->sound2);
    o->landed = 0;
}
extern "C" void Projectile_CheckWorld(Projectile *o, void *w) {
    float f;
    V4 d;
    V4 t;
    Out out;
    d = V4(o->pos.x - o->prev.x, o->pos.y - o->prev.y, o->pos.z - o->prev.z);
    if (HullSet_SweepSkip2000(w, &o->prev, &d, &out, 1, 0.0f)) {
        Drop(o);
        o->state = 4;
        if (o->alt) {
            if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, o->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &o->effect, 1);
            EffectsManager_StartFireMissileHitSparks(sda13_m69c0, o);
        }
        o->pos.x = out.pos.x;
        o->pos.y = out.pos.y;
        o->pos.z = out.pos.z;
        o->pos.w = out.pos.w;
        if (o->kind == 1) {
            switch (out.x1c) {
            case 0:
            case 6:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 3);
                o->state = 7;
                break;
            case 1:
            case 7:
                EffectsManager_StartArrowHitWood(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 4);
                break;
            case 2:
            case 8:
                EffectsManager_StartArrowHitMetal(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 2);
                o->state = 7;
                break;
            case 3:
            case 4:
            case 9:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 5);
                break;
            case 10:
                EffectsManager_StartArrowHitStone(sda13_m69c0, o);
                SoundSystem_PlayAt(0, o, 5);
                o->state = 7;
                break;
            case 12:
                o->state = 0;
                o->pos = o->prev + d;
                o->alt = 1;
                if (o->effect == -1) o->effect = SpriteEffectsManager_StartFireball(sda13_m6a54, o, 2);
                break;
            case 13:
                o->state = 0;
                o->pos = o->prev + d;
                o->vel.z = 0.0f;
                o->vel.y = 0.0f;
                o->vel.x = 0.0f;
                break;
            }
        }
        if (Get(&sda13_m70d8, out.x18)) o->state = 7;
        if (o->unit && Is34(o->state) && o->owner->g()) {
            Character *q = o->unit;
            Character *r = o->owner->g();
            float dx, dz, dx2, dz2;
            dz = r->pos_x - q->pos_x;
            dz2 = r->pos_x - o->pos.x;
            dx = r->pos_z - q->pos_z;
            dx2 = r->pos_z - o->pos.z;
            if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
        }
    }
    if (o->state == 0) {
        Grid_GetHeight(sda13_m7538, o, &f);
        if (o->pos.y < f) {
            o->state = 3;
            o->pos.y = f;
            if (o->unit && o->owner->g()) {
                Character *q = o->unit;
                Character *r = o->owner->g();
                float dx, dz, dx2, dz2;
                dz = r->pos_x - q->pos_x;
                dz2 = r->pos_x - o->pos.x;
                dx = r->pos_z - q->pos_z;
                dx2 = r->pos_z - o->pos.z;
                if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
            }
        }
    }
    if (o->state == 0) {
        Target *p = GridElement_find_thing_at(w, o, o->alt);
        if (p) {
            if (p->h(o->owner, 1, o->alt, o)) o->state = 7;
            if (o->unit && o->owner->g()) {
                Character *q = o->unit;
                Character *r = o->owner->g();
                float dx, dz, dx2, dz2;
                dz = r->pos_x - q->pos_x;
                dz2 = r->pos_x - o->pos.x;
                dx = r->pos_z - q->pos_z;
                dx2 = r->pos_z - o->pos.z;
                if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
            }
        }
    } else {
        Drop(o);
    }
    if (o->state != 0 && o->b40) {
        GX *g;
        Character *pp = o->owner->g();
        t = V4(o->prev.x - o->pos.x, o->prev.y - o->pos.y, o->prev.z - o->pos.z);
        g = pp->power;
        if (g->power >= 100) {
            Swarm_start_at(g->swarm, &o->prev, g->owner, &t);
            PowerState_spend_power(g, 100);
        }
    }
}
/* 801bb1cc, the initialiser of this file, builds the one object; its constructor 801bb320 is made by the compiler from the
   members and comes after all class tables, which is why it reaches them from one register (801bb32c / 801bb338) */
struct Arrows { char p[0x350]; Arrows(); };
struct Axes { char p[0x33c]; Axes(); };
struct Knives { char p[0x33c]; Knives(); };
struct BallistaBolts { char p[0x48]; BallistaBolts(); };
struct MagicBullets { char p[0x44]; MagicBullets(); };
struct HomingFireballs { char p[0x324]; HomingFireballs(); };
struct Set9c8 { SpritePool pool; Emitter_801aff4c emitter; Set9c8() : pool(5, 0x1f) {} };
struct Setde8 { SpritePool pool; Emitter_801b017c emitter; Setde8() : pool(1, 0x1f) {} };
struct Projectiles {
    Arrows x0;
    Axes x350;
    Knives x68c;
    Set9c8 x9c8;
    BallistaBolts xa08;
    Emitter_801b075c xa50;
    MagicBullets xa80;
    HomingFireballs xac4;
    Setde8 xde8;
};
Projectiles D_803c76ec;

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos_x, Shared_Character, pos.x) && AT(Character, pos_z, Shared_Character, pos.z) && AT(Character, power, Shared_Character, power) &&
    AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) && AT(Character, incoming, Shared_Character, incoming) &&
    AT(Character, failed_count, Shared_Character, failed_count));

#include "match/as_projectile.h"
SAME_LAYOUT(Projectile, AT(Projectile, pos, Shared_Projectile, pos) && AT(Projectile, vel, Shared_Projectile, vel) &&
    AT(Projectile, prev, Shared_Projectile, prev) && AT(Projectile, next, Shared_Projectile, next) && AT(Projectile, yaw, Shared_Projectile, yaw) &&
    AT(Projectile, pitch, Shared_Projectile, pitch) && AT(Projectile, owner, Shared_Projectile, owner) &&
    AT(Projectile, unit, Shared_Projectile, unit) && AT(Projectile, sound, Shared_Projectile, sound) &&
    AT(Projectile, sound2, Shared_Projectile, sound2) && AT(Projectile, kind, Shared_Projectile, kind) &&
    AT(Projectile, p65, Shared_Projectile, p65) && AT(Projectile, state, Shared_Projectile, state) &&
    AT(Projectile, effect, Shared_Projectile, effect) && AT(Projectile, slot, Shared_Projectile, slot));
SAME_LAYOUT(ModelTint, AT(ModelTint, m, Shared_ModelTint, matrix));
SAME_SIZE(Projectile, Shared_Projectile);
SAME_SIZE(ModelTint, Shared_ModelTint);
