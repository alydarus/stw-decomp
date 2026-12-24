/* Clear__6ParserFv @ 8009a95c  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AI-generated. Clears the three arrays (+0x1c and +0x24 through 8009f014, +0x14 through 8009f0b0: both free the data
   with 80268d78 when it is set and zero the data and count words) and then frees and clears each of the five blocks at
   +0x0..+0x10. The destructor 8009a8e4 calls it, and so does 80069f20. The release helper is for readability only: five
   plain ifs give the same code. */
extern "C" void Memory_Free(void *p);
struct EntryArray {
    void *data;
    int count;
    void Clear();    /* 0x8009f0b0 */
};
struct PointerArray {
    void *data;
    int count;
    void Clear();    /* 0x8009f014 */
};
struct Parser {
    void *block[5];
    EntryArray entries;
    PointerArray effects, x24;
    void Clear();
};
static inline void release(void *&p)
{
    if (p) {
        Memory_Free(p);
        p = 0;
    }
}
void Parser::Clear()
{
    effects.Clear();
    entries.Clear();
    x24.Clear();
    release(block[0]);
    release(block[1]);
    release(block[2]);
    release(block[3]);
    release(block[4]);
}
