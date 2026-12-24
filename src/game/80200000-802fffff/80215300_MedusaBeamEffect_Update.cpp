/* MedusaBeamEffect_Update @ 80215300  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; from the DOL)
   AI-generated. Per-frame update of a fading object (state at 0x14, level 0..100 at 0x18, rate 300 per unit dt):
   1 raises the level and goes to 2 when MedusaBeamEffect_EmitGlows says done; 2 lowers it and returns 0 at zero; 3 raises it and,
   at 100, goes to 4 when MedusaBeamEffect_EmitGroundRings says done; 4 lowers it and at zero uses the object's position at 0x40
   (SpriteEffectsManager_StartDustMedusaBeam, then SpriteEffectsManager_StartImpactMedusaBeam twice), calls PowerDusts_Start on the system at r13-0x69c0 + 0x178, MedusaBeamEffect_StartBlastRing, and
   goes to 5; 5 returns 0 once MedusaBeamEffect_UpdateBlastRing reports done. Then it applies the colour from MedusaBeamEffect_PlaceBeam through
   MedusaBeamEffect_UpdateLights, runs MedusaBeamEffect_UpdateGlows / MedusaBeamEffect_UpdateGroundRings with dt and returns 1.
   Rewrite of the old register transcription without its optimisation pragmas (same behaviour).
   Constants checked in the DOL .sdata2: 0.0 (r2-0x3f80), 300.0 (r2-0x3f84), 100.0 (r2-0x3f88).
   `if (f->level)`: the test in state 2 compares the level first (fcmpu level, 0.0 at 802153a4); a written
     `!= 0.0f` puts the constant first.
   Grey call, by-value copy: the V4 returned at 8(r1) is copied float by float to 0x18(r1) and that copy is
     passed (802154c8..802154f4), i.e. MedusaBeamEffect_UpdateLights takes the V4 by value from a copied temporary.
   802154b0 forwards dt in f1 to 80215578.  802157e8/802158d0 consume dt and 8021580c/802158f0 test the low byte of r4. 80281a84 reads position.w through the address from 8021548c. */
typedef float f32;
typedef unsigned char u8;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct MedusaBeamEffect { char p0[0x14]; int state; f32 level; char p1c[0x40 - 0x1c]; V4 pos; };
extern "C" {
extern char *sda13_m69c0;
extern void *sda13_m6a54;
void SpriteEffectsManager_StartDustMedusaBeam(void *, void *);
void SpriteEffectsManager_StartImpactMedusaBeam(void *, void *);
int PowerDusts_Start(void *, const V4 *, int, u8);
void MedusaBeamEffect_StartBlastRing(MedusaBeamEffect *);
u8 MedusaBeamEffect_UpdateBlastRing(MedusaBeamEffect *, f32);
u8 MedusaBeamEffect_EmitGroundRings(MedusaBeamEffect *, f32, u8);
u8 MedusaBeamEffect_EmitGlows(MedusaBeamEffect *, f32, u8);
V4 MedusaBeamEffect_PlaceBeam(MedusaBeamEffect *);
void MedusaBeamEffect_UpdateLights(MedusaBeamEffect *, V4);
void MedusaBeamEffect_UpdateGlows(MedusaBeamEffect *, f32);
void MedusaBeamEffect_UpdateGroundRings(MedusaBeamEffect *, f32);
u8 MedusaBeamEffect_Update(MedusaBeamEffect *f, u8 arg, f32 dt);
}
static inline void raise(MedusaBeamEffect *f, f32 dt)
{
    if (f->level < 100.0f) {
        f->level = 300.0f * dt + f->level;
        if (f->level > 100.0f)
            f->level = 100.0f;
    }
}
u8 MedusaBeamEffect_Update(MedusaBeamEffect *f, u8 arg, f32 dt)
{
    switch (f->state) {
    case 1:
        raise(f, dt);
        if (!MedusaBeamEffect_EmitGlows(f, dt, arg))
            f->state = 2;
        break;
    case 2:
        if (f->level)
            f->level = f->level - 300.0f * dt;
        if (f->level <= 0.0f) {
            f->level = 0.0f;
            return 0;
        }
        break;
    case 3:
        raise(f, dt);
        if (f->level == 100.0f && !MedusaBeamEffect_EmitGroundRings(f, dt, arg))
            f->state = 4;
        break;
    case 4:
        f->level = f->level - 300.0f * dt;
        if (f->level <= 0.0f) {
            f->level = 0.0f;
            int i;
            char *sys = sda13_m69c0;
            SpriteEffectsManager_StartDustMedusaBeam(sda13_m6a54, &f->pos);
            for (i = 0; i < 2; i++)
                SpriteEffectsManager_StartImpactMedusaBeam(sda13_m6a54, &f->pos);
            PowerDusts_Start(sys + 0x178, &f->pos, 2, 1);
            MedusaBeamEffect_StartBlastRing(f);
            f->state = 5;
        }
        break;
    case 5:
        if (!MedusaBeamEffect_UpdateBlastRing(f, dt))
            return 0;
        break;
    }
    MedusaBeamEffect_UpdateLights(f, V4(MedusaBeamEffect_PlaceBeam(f)));
    MedusaBeamEffect_UpdateGlows(f, dt);
    MedusaBeamEffect_UpdateGroundRings(f, dt);
    return 1;
}
