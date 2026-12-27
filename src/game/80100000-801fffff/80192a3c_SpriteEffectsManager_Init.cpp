/* 80192a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The pools have the names that 80193aec writes for the effect type each one is built for in 80192a3c (k of its switch;
   the debug overlay 8019ad50 prints the counts of each, some under the text of an older pool: vaporised as "Gassings",
   priestessBall as "Fireballs", hydrafire as "Flamethrowers", ladonDecay as "character fire"):
   0 sample, 1 dust, 2 powerdust, 3 magicDust, 4 deathfog, 5 pickup, 6 torch, 7 impact, 8 sparks, 9 flash,
   10 gassed, 11 vaporised, 12 fire, 14 fireball, 16 priestessBall, 17 priestessSteam, 19 flamethrower,
   20 ladon, 22 bloodgush, 24 dirtPlume, 25 shrine, 26 characterBreath, 27 minataurSnort, 28 bang, 29 aresFire,
   30 characterFire, 31 hydrafire, 32 ladonDecay. */
/* <pool>Memory: the overlay 8019ad50 prints it on the line of that pool as "Mem allocated: %dk"; memoryForSamples is its
   "Memory for samples : %dk". count and the 500 slots: "Total handles in use : %d of %d" there, and 80194014.
   sampledData: 801aa1e0 references "sampled_effects_data.cpp" at 8032eab8. Case 0 passes this object to 801a4b94.
   owner and list are the names 80199a60 gives the two pointers it stores behind the 33 keys of this argument. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/effect_pool.h"

/* SpriteEffectsManager_Init: builds the particle-effect managers named in the level's key table (one slot per effect type).
   Xbox partner: 0x16ab30 (one pointer argument, ret 4), called at 0x135cd9; its constructor is 0x16aa60. Case 0's library
   loading is a separate member there (0x168a30) and inlined here.
   The key table is a const argument: the function only reads it. Evidence for const in the DOL:
   80192a60/80192a64 load p->list and p->owner ahead of the store to o->count (80192a68), although the same two loads follow that
   store when the argument is not const. Exact 80199a60, which fills this same table, also takes its read-only input as a
   const pointer. Passing the table by value gives the same code but is ruled out: the exact caller 80066cd0 passes
   its address without a copy (80066ef0), and the Xbox caller pushes only a pointer (00135ccf).
   Grey: the type of the key local. const u16 and plain u32 give the same code; a u16 that is not const costs one move more
   per iteration. const u16 is kept because the table and most callees use u16. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
extern "C" char D_8032e728[] = "sprite_effects_manager.cpp";
extern "C" char D_80361984[];
extern "C" void *Memory_Alloc(size_t, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8032e728, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" char *strcat(char *, const char *);
static inline void scpy(char *d, const char *s) { while ((*d++ = *s++) != 0) ; }

struct Ent;
struct Cfg { struct Res *res; };
struct Prof { char p0[0x24]; char dir[1]; };
extern "C" Prof *Sections_GetCurrent(void *);
/* particle library (0x1c bytes) */
struct SampledEffectData {
    char p0[6];
    u16 x6;
    char p8[4];
    int xc, x10, x14;
    char p18[4];
    SampledEffectData() { xc = 0; x10 = 0; x14 = 0; x6 = 0; }
    ~SampledEffectData();
    void Init(Ent **ents, Res *res, const char *dir);
};
extern "C" void SampledEffectData_Free(SampledEffectData *);
inline SampledEffectData::~SampledEffectData() { SampledEffectData_Free(this); }

/* member blocks shared by the effect classes */
struct MA { int a, b; u8 f; char p9[7]; int c, d, e, g, h;
    MA() { a = 0; b = 0; c = 0; d = 0; e = 0; h = 0; g = 0; f = 0; } };
struct MC { int a, b; u8 f; char p9[0xf]; int c, d, e;
    MC() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; } };
struct MD { int a, b; char p8[4]; u8 f; char pd[0xb]; int c, d, e;
    MD() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; } };
struct ME { int a, b, c, d; u8 f; char p11[7]; int e, g, h, i, j;
    ME() { a = 0; b = 0; c = 0; d = 0; e = 0; g = 0; h = 0; j = 0; i = 0; f = 0; } };
struct MF { int a, b, c; u8 f; char pd[0xf]; int d, e, g; char p28[8]; int h, i;
    MF() { a = 0; b = 0; c = 0; d = 0; e = 0; g = 0; f = 0; i = 0; h = 0; } };

struct SampledEffectPool : EffectPool { int x4, x8, xc; MF m; SampledEffectPool() {}
    virtual void vm2();                                           /* 801a8208 */
    virtual void vm3();                                           /* 801a820c */
    virtual void StopEmitting(int index);                         /* 801a53c4 */
    virtual void Stop(int index);                                 /* 801a5400 */
};
struct DustEffects : EffectPool { int x4; MA m; char p2c[0x20]; DustEffects() { }
    virtual void Stop(int index);                                 /* 800b9b48 */
};
struct PowerdustPool : EffectPool { int x4; MA m; char p2c[0x20]; PowerdustPool() { }
    virtual void Stop(int index);                                 /* 80288cfc */
};
struct MagicDustPool : EffectPool { int x4; MA m; char p2c[0x20]; MagicDustPool() { }
    virtual void Stop(int index);                                 /* 802203b0 */
};
struct DeathfogPool : EffectPool { int x4; MA m; char p2c[0x3c]; int x68; DeathfogPool() { x68 = 0;}
    virtual void StopEmitting(int index);                         /* 80208cac */
    virtual void Stop(int index);                                 /* 80208cec */
};
struct PickupPool : EffectPool { int x4; int x8; int xc; int x10; ME m; char p40[0x1c]; PickupPool() { }
    virtual void Stop(int index);                                 /* 801a1fc4 */
    virtual void AttachTrail(int index);                          /* 801a1e6c */
    virtual void DetachTrail(int index);                          /* 801a1ef8 */
};
struct TorchEffects : EffectPool { int x4; MA m; char p2c[0x20]; TorchEffects() { }
    virtual void Stop(int index);                                 /* 800dd1c0 */
};
struct ImpactPool : EffectPool { int x4; MA m; char p2c[0x20]; ImpactPool() { }
    virtual void Stop(int index);                                 /* 8019d6cc */
};
struct SparkEffects : EffectPool { int x4; MA m; char p2c[0x3c]; int x68; SparkEffects() { x68 = 0;}
    virtual void StopEmitting(int index);                         /* 801fe5f4 */
    virtual void Stop(int index);                                 /* 801fe548 */
};
struct FlashPool : EffectPool { int x4; MA m; char p2c[0x20]; FlashPool() { }
    virtual void Stop(int index);                                 /* 8020eb58 */
};
struct GassedPool : EffectPool { int x4; int x8; MA m; char p30[0x20]; GassedPool() { }
    virtual void vm2();                                           /* 8024a0a8 */
    virtual void vm3();                                           /* 8024a0ac */
    virtual void StopEmitting(int index);                         /* 80249c04 */
    virtual void Stop(int index);                                 /* 80249c1c */
};
struct VaporisedPool : EffectPool { int x4; MA m; char p2c[0x20]; VaporisedPool() { }
    virtual void Stop(int index);                                 /* 8027cbcc */
};
struct FireEffects : EffectPool { int x4; int x8; MA m; char p30[0x80]; FireEffects() { }
    virtual void vm2();                                           /* 801fd250 */
    virtual void vm3();                                           /* 801fd254 */
    virtual void StopEmitting(int index);                         /* 801faae4 */
    virtual void Stop(int index);                                 /* 801faafc */
    virtual void Boost(int index, int, f32);                      /* 801fac28 */
};
struct FireballPool : EffectPool { int x4; int x8; MA m; char p30[0x38]; FireballPool() { }
    virtual void StopEmitting(int index);                         /* 8019f438 */
    virtual void Stop(int index);                                 /* 8019f44c */
    virtual void SetPosition(int index, const V4 *position);      /* 8019f46c */
};
struct PriestessBallPool : EffectPool { int x4; int x8; MD m; char p30[0x1c]; PriestessBallPool() { }
    virtual void StopEmitting(int index);                         /* 801a3448 */
    virtual void Stop(int index);                                 /* 801a3428 */
    virtual void SetPosition(int index, const V4 *position);      /* 801a3460 */
};
struct PriestessSteamPool : EffectPool { int x4; MA m; char p2c[0x20]; PriestessSteamPool() { }
    virtual void Stop(int index);                                 /* 802935c8 */
};
struct FlamethrowerPool : EffectPool { int x4; MC m; char p2c[0x1c]; FlamethrowerPool() { }
    virtual void StopEmitting(int index);                         /* 801c241c */
    virtual void Stop(int index);                                 /* 801c23f0 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c2434 */
};
struct LadonEffects : EffectPool { int x4; MC m; char p2c[0x1c]; LadonEffects() { }
    virtual void StopEmitting(int index);                         /* 800e36a4 */
    virtual void StartEmitting(int index);                        /* 800e36bc */
    virtual void Stop(int index);                                 /* 800e35f8 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 800e36d4 */
};
struct BloodgushPool : EffectPool { int x4; MC m; char p2c[0x1c]; BloodgushPool() { }
    virtual void StopEmitting(int index);                         /* 801c01b8 */
    virtual void Stop(int index);                                 /* 801c0198 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 801c01d8 */
};
struct DirtPlumePool : EffectPool { int x4; int x8; int xc; MD m; char p34[0x9f4]; DirtPlumePool() { } };
struct ShrinePool : EffectPool { int x4; MA m; char p2c[0x20]; ShrinePool() { }
    virtual void StopEmitting(int index);                         /* 80225998 */
    virtual void Stop(int index);                                 /* 802258ec */
    virtual void SetStrength(int index, int strength);            /* 802259c4 */
};
struct CharacterBreathPool : EffectPool { int x4; MC m; char p2c[0x1c]; CharacterBreathPool() { }
    virtual void StopEmitting(int index);                         /* 80245400 */
    virtual void Stop(int index);                                 /* 80245334 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 80245418 */
};
struct MinataurSnortPool : EffectPool { int x4; MC m; char p2c[0x1c]; MinataurSnortPool() { }
    virtual void StopEmitting(int index);                         /* 80242560 */
    virtual void Stop(int index);                                 /* 80242534 */
};
struct BangPool : EffectPool { int x4; MA m; char p2c[0x3c]; BangPool() { }
    virtual void Stop(int index);                                 /* 8024c84c */
};
struct AresFirePool { AresFirePool(); char p[0x6c]; };  // ctor AresFirePool_ctor
struct CharacterFirePool : EffectPool { int x4; int x8; MA m; char p30[0x5c]; CharacterFirePool() { }
    virtual void vm2();                                           /* 80278c64 */
    virtual void vm3();                                           /* 80278c68 */
    virtual void StopEmitting(int index);                         /* 802776fc */
    virtual void Stop(int index);                                 /* 80277714 */
    virtual void Pulse(int index, int, int);                      /* 80277734 */
};
struct HydrafirePool : EffectPool { int x4; MC m; char p2c[0x1c]; HydrafirePool() { }
    virtual void StopEmitting(int index);                         /* 8027a6b0 */
    virtual void Stop(int index);                                 /* 8027a684 */
    virtual int TouchesSphere(int index, const V4 *point, f32 radius);/* 8027a6c8 */
};
struct LadonDecayPool : EffectPool { int x4; MA m; char p2c[0x20]; int x4c; LadonDecayPool() { x4c = 0;} };
extern "C" {
void SampledEffectPool_Init(SampledEffectPool *o, u16 key, SampledEffectData *lib, struct D44 *d);
void SpriteEffectsManager_ResetDebugTexts(struct SpriteEffectsManager *o);
void DustEffects_Init(DustEffects *o, u16 key, const Cfg *cfg);
void PowerdustPool_Init(PowerdustPool *o, u16 key, const Cfg *cfg);
void MagicDustPool_Init(MagicDustPool *o, u16 key, const Cfg *cfg);
void DeathfogPool_Init(DeathfogPool *o, u16 key, const Cfg *cfg);
void PickupPool_Init(PickupPool *o, u16 key, const Cfg *cfg);
void TorchEffects_Init(TorchEffects *o, u16 key, const Cfg *cfg);
void ImpactPool_Init(ImpactPool *o, u16 key, const Cfg *cfg);
void SparkEffects_init(SparkEffects *o, u16 key, const Cfg *cfg);
void FlashPool_Init(FlashPool *o, u16 key, const Cfg *cfg);
void GassedPool_Init(GassedPool *o, u16 key, const Cfg *cfg);
void VaporisedPool_Init(VaporisedPool *o, u16 key, const Cfg *cfg);
void init__11FireEffectsFUsPC4List(FireEffects *o, u16 key, const Cfg *cfg);
void FireballPool_Init(FireballPool *o, u32 key, const Cfg *cfg);
void PriestessBallPool_Init(PriestessBallPool *o, int key, const Cfg *cfg);
void PriestessSteamPool_Init(PriestessSteamPool *o, u16 key, const Cfg *cfg);
void FlamethrowerEffect_init(FlamethrowerPool *o, int key, const Cfg *cfg);
void LadonEffects_Init(LadonEffects *o, int key, const Cfg *cfg);
void BloodgushEffect_init(BloodgushPool *o, int key, const Cfg *cfg);
void DirtPlumePool_Init(DirtPlumePool *o, int key, const Cfg *cfg);
void ShrinePool_Init(ShrinePool *o, u16 key, const Cfg *cfg);
void CharacterBreathPool_Init(CharacterBreathPool *o, int key, const Cfg *cfg);
void MinataurSnortPool_Init(MinataurSnortPool *o, int key, const Cfg *cfg);
void BangPool_Init(BangPool *o, u16 key, const Cfg *cfg);
void AresFirePool_Init(AresFirePool *o, u16 key, const Cfg *cfg);
void CharacterFirePool_Init(CharacterFirePool *o, u16 key, const Cfg *cfg);
void HydrafirePool_Init(HydrafirePool *o, int key, const Cfg *cfg);
void LadonDecayPool_Init(LadonDecayPool *o, u16 key, const Cfg *cfg);
}

struct D44 { char p0[0x14]; Cfg cfg; };
struct S18 { u16 keys[33]; char p42[2]; D44 *owner; Ent **list; };
struct SpriteEffectsManager {
    float x0;
    int x4;
    int count;
    int slot[MAX_EFFECT_HANDLES];
    char effect[MAX_EFFECT_HANDLES * 0xc];    /* 500 of 0xc bytes */
    SampledEffectData *sampledData;
    SampledEffectPool *sample;
    DustEffects *dust; PowerdustPool *powerdust; MagicDustPool *magicDust; DeathfogPool *deathfog; PickupPool *pickup; TorchEffects *torch; ImpactPool *impact;
    GassedPool *gassed; VaporisedPool *vaporised; FireEffects *fire; FireballPool *fireball; PriestessBallPool *priestessBall; PriestessSteamPool *priestessSteam; FlamethrowerPool *flamethrower; LadonEffects *ladon;
    BloodgushPool *bloodgush; DirtPlumePool *dirtPlume; SparkEffects *sparks; FlashPool *flash; ShrinePool *shrine; CharacterBreathPool *characterBreath; MinataurSnortPool *minataurSnort; BangPool *bang;
    AresFirePool *aresFire; CharacterFirePool *characterFire; HydrafirePool *hydrafire; LadonDecayPool *ladonDecay;
    int memoryForSamples, sampleMemory, dustMemory, powerdustMemory, magicDustMemory, deathfogMemory, pickupMemory, torchMemory, impactMemory, sparksMemory, flashMemory, shrineMemory, gassedMemory;
    int vaporisedMemory, fireMemory, fireballMemory, priestessBallMemory, priestessSteamMemory, flamethrowerMemory, ladonMemory, bloodgushMemory, dirtPlumeMemory, characterBreathMemory, minataurSnortMemory, bangMemory, aresFireMemory;
    int hydrafireMemory, ladonDecayMemory, characterFireMemory;
};

extern "C" void SpriteEffectsManager_Init(SpriteEffectsManager *o, const S18 *p) {
    Ent **ents;
    D44 *d;
    o->count = 0;
    ents = p->list;
    d = p->owner;
    o->x0 = 0.0f;
    o->sampledData = 0; o->sample = 0; o->dust = 0; o->powerdust = 0; o->magicDust = 0; o->deathfog = 0; o->pickup = 0; o->torch = 0;
    o->impact = 0; o->sparks = 0; o->flash = 0; o->shrine = 0; o->gassed = 0; o->vaporised = 0; o->fire = 0; o->fireball = 0;
    o->priestessBall = 0; o->priestessSteam = 0; o->flamethrower = 0; o->ladon = 0; o->bloodgush = 0; o->dirtPlume = 0; o->characterBreath = 0; o->minataurSnort = 0;
    o->bang = 0; o->aresFire = 0; o->characterFire = 0; o->hydrafire = 0; o->ladonDecay = 0;
    o->memoryForSamples = 0; o->sampleMemory = 0; o->dustMemory = 0; o->powerdustMemory = 0; o->magicDustMemory = 0; o->deathfogMemory = 0; o->pickupMemory = 0; o->torchMemory = 0;
    o->impactMemory = 0; o->sparksMemory = 0; o->flashMemory = 0; o->shrineMemory = 0; o->gassedMemory = 0; o->vaporisedMemory = 0; o->fireMemory = 0; o->fireballMemory = 0;
    o->priestessBallMemory = 0; o->priestessSteamMemory = 0; o->flamethrowerMemory = 0; o->ladonMemory = 0; o->bloodgushMemory = 0; o->dirtPlumeMemory = 0; o->characterBreathMemory = 0; o->minataurSnortMemory = 0;
    o->bangMemory = 0; o->aresFireMemory = 0;
    o->characterFireMemory = 0; o->hydrafireMemory = 0; o->ladonDecayMemory = 0;
    for (int i = 0; i < MAX_EFFECT_HANDLES; i++) o->slot[i] = -1;
    SpriteEffectsManager_ResetDebugTexts(o);
    Cfg *cfg = &d->cfg;
    for (u16 k = 0; k < 33; k++) {
        const u16 key = p->keys[k];
        if (key == 0) continue;
        switch (k) {
        case 0: {
            Res *res = d->cfg.res;
            if (o->sampledData == 0) {
                char dir[0x100];
                if (Sections_GetCurrent(D_80361984)) scpy(dir, Sections_GetCurrent(D_80361984)->dir);
                else scpy(dir, "");
                strcat(dir, "particles\\");
                o->sampledData = new SampledEffectData;
                o->sampledData->Init(ents, res, dir);
                o->memoryForSamples = 0;
                SampledEffectData_Free(o->sampledData);
                delete o->sampledData;
                o->sampledData = new SampledEffectData;
                o->sampledData->Init(ents, res, dir);
            }
            o->sample = new SampledEffectPool;
            SampledEffectPool_Init(o->sample, key, o->sampledData, d);
            break;
        }
        case 1:
            o->dust = new DustEffects;
            DustEffects_Init(o->dust, key, cfg);
            break;
        case 2:
            o->powerdust = new PowerdustPool;
            PowerdustPool_Init(o->powerdust, key, cfg);
            break;
        case 3:
            o->magicDust = new MagicDustPool;
            MagicDustPool_Init(o->magicDust, key, cfg);
            break;
        case 4:
            o->deathfog = new DeathfogPool;
            DeathfogPool_Init(o->deathfog, key, cfg);
            break;
        case 5:
            o->pickup = new PickupPool;
            PickupPool_Init(o->pickup, key, cfg);
            break;
        case 6:
            o->torch = new TorchEffects;
            TorchEffects_Init(o->torch, key, cfg);
            break;
        case 7:
            o->impact = new ImpactPool;
            ImpactPool_Init(o->impact, key, cfg);
            break;
        case 8:
            o->sparks = new SparkEffects;
            SparkEffects_init(o->sparks, key, cfg);
            break;
        case 9:
            o->flash = new FlashPool;
            FlashPool_Init(o->flash, key, cfg);
            break;
        case 30:
            o->characterFire = new CharacterFirePool;
            CharacterFirePool_Init(o->characterFire, key, cfg);
            break;
        case 10:
            o->gassed = new GassedPool;
            GassedPool_Init(o->gassed, key, cfg);
            break;
        case 11:
            o->vaporised = new VaporisedPool;
            VaporisedPool_Init(o->vaporised, key, cfg);
            break;
        case 12:
            o->fire = new FireEffects;
            init__11FireEffectsFUsPC4List(o->fire, key, cfg);
            break;
        case 29:
            o->aresFire = new AresFirePool;
            AresFirePool_Init(o->aresFire, key, cfg);
            break;
        case 14:
            o->fireball = new FireballPool;
            FireballPool_Init(o->fireball, key, cfg);
            break;
        case 16:
            o->priestessBall = new PriestessBallPool;
            PriestessBallPool_Init(o->priestessBall, key, cfg);
            break;
        case 17:
            o->priestessSteam = new PriestessSteamPool;
            PriestessSteamPool_Init(o->priestessSteam, key, cfg);
            break;
        case 19:
            o->flamethrower = new FlamethrowerPool;
            FlamethrowerEffect_init(o->flamethrower, key, cfg);
            break;
        case 20:
            o->ladon = new LadonEffects;
            LadonEffects_Init(o->ladon, key, cfg);
            break;
        case 22:
            o->bloodgush = new BloodgushPool;
            BloodgushEffect_init(o->bloodgush, key, cfg);
            break;
        case 24:
            o->dirtPlume = new DirtPlumePool;
            DirtPlumePool_Init(o->dirtPlume, key, cfg);
            break;
        case 25:
            o->shrine = new ShrinePool;
            ShrinePool_Init(o->shrine, key, cfg);
            break;
        case 26:
            o->characterBreath = new CharacterBreathPool;
            CharacterBreathPool_Init(o->characterBreath, key, cfg);
            break;
        case 27:
            o->minataurSnort = new MinataurSnortPool;
            MinataurSnortPool_Init(o->minataurSnort, key, cfg);
            break;
        case 28:
            o->bang = new BangPool;
            BangPool_Init(o->bang, key, cfg);
            break;
        case 31:
            o->hydrafire = new HydrafirePool;
            HydrafirePool_Init(o->hydrafire, key, cfg);
            break;
        case 32:
            o->ladonDecay = new LadonDecayPool;
            LadonDecayPool_Init(o->ladonDecay, key, cfg);
            break;
        }
    }
}
