/* Acta0_Hydra160_Update @ 80154e0c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AI-generated. Clean rewrite of the catalogued source. Aims the
   owner's entity at the point held at +0x1bc of the object returned by fn_80155e18: the offset from the entity's
   position (+0x14) is stored as its direction at +0x24, or a zero vector when the squared distance is below 4.0;
   then bit 0x04 of the flags at +0x236 is set.
   - Grey calls, both with DOL evidence: (1) the target is copied whole to a stack Direction4 that is never read back
     (stfs at 80154e64..80154e78, all four words) and read through a pointer to it (a plain local is
     scalarised and the stores vanish); (2) the direction is assigned from the 3-argument Direction4 constructor, so its w
     is the never-written f31 stored at 80154e94/80154eac (Direction4 v = Direction4(x, y, z) leaves w unset).
   Constants checked in .sdata2: 4.0f (r2-0x5d70), 0.0f (r2-0x5dc0).
   ORIGINAL READS UNSET VALUES: both paths store the saved, otherwise unwritten f31 at entity+0x30. */
/* Update: slot +0xc of the activity vtable 0x803239ac. The constructor 0x80154c74 installs that vtable and stores the activity id 0xa0 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
typedef float f32;
struct Direction4 {
    f32 x, y, z, w;
    Direction4() {}
    Direction4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};
typedef unsigned char u8;
struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct E { char p0[0x14]; f32 x, y, z; char p20[4]; Direction4 v24; char p34[0x236 - 0x34]; B8 f236; };
struct R { char p0[0x1bc]; Direction4 v; };
struct O { char p0[4]; E *e; };
extern "C" R *fn_80155e18();
extern "C" void Acta0_Hydra160_Update(O *o);
void Acta0_Hydra160_Update(O *o)
{
    E *e = o->e;
    R *r = fn_80155e18();
    Direction4 tgt;
    Direction4 *t = &tgt;
    *t = r->v;
    f32 dx = t->x - e->x;
    f32 dy = t->y - e->y;
    f32 dz = t->z - e->z;
    if (dx * dx + dy * dy + dz * dz < 4.0f) {
        o->e->v24 = Direction4(0.0f, 0.0f, 0.0f);
    } else {
        o->e->v24 = Direction4(dx, dy, dz);
    }
    o->e->f236.b04 = 1;
}
