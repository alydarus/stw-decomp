/* GassedParticle_Start @ 802495e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AI-generated. life: 8024a070 hands it to 802492a8 as the start life. Starts one pool entry (called from GassedEffect_Update): draws the entry's particle state between
   the two 0x28-byte templates at 8044864c and 80448674 through GassedParticle_RandomSettings and keeps its result, then writes
   the start position into the entry's current track record and clears the record's fourth float.
   - The templates are passed by address with no stack copy (frame 0x10), so the callee takes pointers.
   - Record access through reference accessors (as in 8024d398): the position goes through one
     base + cur*16 address (80249638), while the w store keeps +0xc in the index (8024965c, stfsx).
   - .sdata2 (checked by hand): 0.0f at r2-0x3468. */
typedef unsigned short u16;
typedef short s16;
typedef float f32;
struct V3 { f32 x, y, z; };
struct Fx { char p[0x28]; };
struct Rec { V3 pos; f32 w; };
struct Track { Rec *rec; u16 x4; u16 cur; };
struct Em {
    char p0[0x10];
    s16 life;
    char p12[2];
    Track *t;
    Fx fx;
    V3 &pos() { return t->rec[t->cur].pos; }
    f32 &w() { return t->rec[t->cur].w; }
};
extern "C" {
extern Fx D_8044864c;
extern Fx D_80448674;
s16 GassedParticle_RandomSettings(const Fx *lo, const Fx *hi, Fx *out);
void GassedParticle_Start(Em *e, const V3 *p);
}
void GassedParticle_Start(Em *e, const V3 *p)
{
    e->life = GassedParticle_RandomSettings(&D_8044864c, &D_80448674, &e->fx);
    V3 &d = e->pos();
    d.x = p->x;
    d.y = p->y;
    d.z = p->z;
    e->w() = 0.0f;
}
