/* GassedEffect_Reset @ 802499d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   The GC constructor at 8024a000..014 constructs 32 slots of 0x40 at pool+0x2c. Their pointers at slot+0x14
   are assigned by 80249bd0. The field at +6 selects one of 16 records before the UV block at +0x100 (80249ba0).
   Xbox 44880..4488c follows the pointer, scales the halfword by 16 and sets the last word to -1. */
typedef unsigned short u16;
typedef unsigned int u32;
namespace {
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct Rec { float xyz[3]; int last; };
struct Blk { Rec rec[0x10]; };
struct TE { Blk *p; u16 x4, x6; };
struct Slot {
    char p0[0x14];
    TE *e;
    char p18[0x28];
    void mark_unused() { e->p->rec[e->x6].last = -1; }
};
struct Pool { char p0[0x2c]; Arr<Slot, 32> slot; };
}
extern "C" void GassedEffect_Reset(Pool *o);
void GassedEffect_Reset(Pool *o)
{
    for (int i = 0; i < 32; i++) {
        o->slot[i].mark_unused();
    }
}
