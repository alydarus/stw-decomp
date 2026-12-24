/* LightList_AddTemporary @ 800e0354  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Walks the four slot numbers at +0xf and starts the first entry (0x100 bytes each, from +0x14)
   whose flag bit 0x80 at +0xc8 is clear, through Lights_StartAt (which forms entries + slot*0x100 itself);
   returns that slot number, or -1 when every entry is busy.
   - Arr<T, N>: the flag is read as entries + slot*0x100 first and +0xdc folded into the load (800e0384..
     800e0388); a plain array forms slot*0x100 + 0xdc and uses lbzx.
   - Lights_StartAt sign-extends its 5th argument (extsb r7 at 800e06ec) and forwards the three floats
     untouched; the third is -1.0f (r2-0x6548).
   800dfcb8 fills the four selectors with 13 through 16; 800e051c..30 visits all 17 entries at stride 0x100. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
namespace {
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
}
struct Flags {
    u8 busy : 1;
    u8 b40 : 1;
    u8 rest : 6;
};
struct Entry {
    u8 p0[0xc8];
    Flags xc8;
    u8 pc9[0x100 - 0xc9];
};
struct Set {
    u8 p0[0xf];
    s8 slot[4];
    u8 p13;
    Arr<Entry, 17> entry;
};
extern "C" {
void Lights_StartAt(Entry *base, void *a, void *b, int c, s8 slot, void *d, f32 f, f32 g, f32 h);
s8 LightList_AddTemporary(Set *o, void *a, void *b, int c, void *d, f32 f, f32 g);
}
s8 LightList_AddTemporary(Set *o, void *a, void *b, int c, void *d, f32 f, f32 g)
{
    bool found = false;
    s8 slot;
    for (s8 i = 0; i < 4; i++) {
        slot = o->slot[i];
        if (!o->entry[slot].xc8.busy) {
            Lights_StartAt(o->entry.m, a, b, c, slot, d, f, g, -1.0f);
            found = true;
            break;
        }
    }
    if (found) {
        return slot;
    }
    return -1;
}
