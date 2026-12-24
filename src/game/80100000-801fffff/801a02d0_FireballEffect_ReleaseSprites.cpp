/* FireballEffect_ReleaseSprites @ 801a02d0  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Releases every live handle of two slot tables (32 slots at +0x28, 64 at +0x128, 8 bytes each):
   when the handle's current record word +0xc is not 0xffffffff, the handle goes back to the owner's table
   through PageTable_RemoveUse and the word is set to 0xffffffff. Same handle/record layout as DeathfogField_ReleaseSprites_b (PageTable_RemoveUse's
   first argument is the 0x10-byte table at +0xc of the object at +4); called from 8019f894, 8019fd3c, 801a024c.
   - Arr<T, N> + one reference to the slot: the slot address is formed once as o + i*8 (801a02f0, kept in r28)
     and the +0x28 / +0x128 offset folded into both loads of the handle (801a02f4, 801a0324); a plain array
     forms i*8 + 0x28 first and uses lwzx.
   Xbox 0x40db0 traverses both tables with an 8-byte stride and passes the handle to 0x16c9d0. GC 8019a7d0 consumes handle+4. */
typedef unsigned short u16;
typedef unsigned int u32;
namespace {
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
}
struct Rec { char p0[0xc]; u32 xc; };
struct Handle { Rec *rec; u16 x4, cur; };
struct Table { char x0[0x10]; };
struct Owner { char p0[0xc]; Table xc; };
struct Slot { Handle *h; int x4; };
struct Set {
    char p0[4];
    Owner *owner;
    char p8[0x28 - 8];
    Arr<Slot, 32> a;
    Arr<Slot, 64> b;
};
extern "C" {
void PageTable_RemoveUse(Table *t, Handle *h);
void FireballEffect_ReleaseSprites(Set *o);
}
void FireballEffect_ReleaseSprites(Set *o)
{
    u32 i;
    for (i = 0; i < 32; i++) {
        Slot &s = o->a[i];
        if (s.h->rec[s.h->cur].xc != 0xffffffff) {
            PageTable_RemoveUse(&o->owner->xc, s.h);
            s.h->rec[s.h->cur].xc = 0xffffffff;
        }
    }
    for (i = 0; i < 64; i++) {
        Slot &s = o->b[i];
        if (s.h->rec[s.h->cur].xc != 0xffffffff) {
            PageTable_RemoveUse(&o->owner->xc, s.h);
            s.h->rec[s.h->cur].xc = 0xffffffff;
        }
    }
}
