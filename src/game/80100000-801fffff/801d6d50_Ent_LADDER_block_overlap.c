/* Ent_LADDER_block_overlap @ 801d6d50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued pseudo-C (gotos, raw offsets) with typed structs. Called only by
   Ent_LADDER_check_spacing (801d6d0c) with (t, a, b); t is unused. Two u8 hit flags (clrlwi. at 801d6db8/801d6dfc): both set
   when a->x164 < b->x174, else each from its own margin test; a flagged a not yet marked (0x56d & 0x40) gets
   0x56c bits 0x04/0x08 and 0x56d bit 0x40 and the result 1; b likewise with 0x04/0x10 and 0x80.
   Constant checked in .sdata2: 0.05f (r2-0x4c78). */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
typedef unsigned char u8;
typedef float f32;
typedef struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } B8;
typedef struct Pt { char p0[0x28]; f32 x28; } Pt;
typedef struct Rig { char p0[0x4d4]; Pt *x4d4; char p4d8[0x4ec - 0x4d8]; Pt *x4ec; } Rig;
typedef struct Ent {
    char p0[0x164];
    f32 x164;
    char p168[0x174 - 0x168];
    f32 x174;
    char p178[0x188 - 0x178];
    Rig *skeleton;
    char p18c[0x56c - 0x18c];
    B8 f56c;
    B8 f56d;
} Ent;
int Ent_LADDER_block_overlap(void *t, Ent *a, Ent *b)
{
    u8 hit_a = 0;
    u8 hit_b = 0;
    int r;
    if (a->x164 < b->x174) {
        hit_b = 1;
        hit_a = 1;
    } else {
        f32 da = a->skeleton->x4d4->x28 - 0.05f;
        f32 db = b->skeleton->x4ec->x28 - 0.05f;
        if (a->x164 - da < b->x174) {
            hit_a = 1;
        }
        if (b->x174 + db > a->x164) {
            hit_b = 1;
        }
    }
    r = 0;
    if (hit_a && !a->f56d.b40) {
        a->f56c.b04 = 1;
        a->f56c.b08 = 1;
        a->f56d.b40 = 1;
        r = 1;
    }
    if (hit_b && !b->f56d.b80) {
        b->f56c.b04 = 1;
        b->f56c.b10 = 1;
        b->f56d.b80 = 1;
        return 1;
    }
    return r;
}
