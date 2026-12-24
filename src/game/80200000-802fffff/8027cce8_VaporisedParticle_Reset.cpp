/* VaporisedParticle_Reset @ 8027cce8  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The field at +0x34 is the handle described below. */
/* Marks the current slot of the owner's handle (+0x34) as empty: slot = base[x6], 16-byte slots, +0xc = -1 (empty).
 * Same handle as 800dd51c / 802499d4 (base pointer, two u16 counts at +4/+6); the reference accessor gives the
 * addi 0xc + stwx of the DOL. Only caller CL_8027ca44 passes each element of its table (8027ca6c) and ignores r3. */
typedef unsigned short u16;
typedef unsigned int u32;

struct Slot {
    char x0[0xc];
    u32 xc;
};

struct Handle {
    Slot *base;
    u16 x4;
    u16 x6;
    Slot &cur() { return base[x6]; }
};

struct Item {
    char x0[0x34];
    Handle *handle;
    char x38[4]; /* table elements are 0x3c bytes apart (mulli 0x3c at 8027ca94) */
};

extern "C" void VaporisedParticle_Reset(Item *it)
{
    it->handle->cur().xc = 0xffffffff;
}
