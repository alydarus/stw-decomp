/* ModelDatabase_ThinkFlipbooks @ 80063724  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_ThinkFlipbooks; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: the timer text "flipbook think()". */
//CPP
#include "match/ctx.h"

/* 80063724: lets every thinking flipbook of the model database think, inside the profiling timer "flipbook think()".
   Evidence:
   - Xbox twin 0x4a150 (its timer is 0x2fe868; the name is copied by the initialiser 0x1cba80). It is a method of the
     sub-object at +0x170: the caller 0x4b170 does lea ecx,[esi+0x170] before the call at 0x4b186, and the method reads
     the array at +8 and the count at +0xc of this. On the GameCube that method is inlined here.
   - The same sub-object (two arrays, the second at +8) stands at +0x170 of the database in the exact 8006422c, which
     also builds the timer with the field types used here and holds the text "Flipbooks: %d Thinkers: %d".
   - The clock returns 0 because the profiler is compiled out: the DOL stores 0 as the start and later adds the negated
     start to the total (neg at 0x80063784, then add); Xbox 0x4a182 has total - start.
   Inferred: the member names, and that the clock is unsigned (with a signed one the compiler folds neg + add to subf). */
typedef unsigned int u32;
struct Flipbook;
static inline u32 Clock() { return 0; }
struct Timer {
    int x0;
    int total;
    int start;
    int running;
    int x10, x14;
    char name[0x20];
    void Start() { start = Clock(); }
    void Stop()
    {
        running = 0;
        int elapsed = Clock() - start;
        total += elapsed;
    }
};
extern "C" {
extern Timer D_80359ea8;
void Flipbook_Think(Flipbook *);
}
struct Flipbooks {
    void *flipbooks;
    int flipbookCount;
    Flipbook **thinkers;
    u32 thinkerCount;
    void Think()
    {
        D_80359ea8.Start();
        for (u32 i = 0; i < thinkerCount; i++) Flipbook_Think(thinkers[i]);
        D_80359ea8.Stop();
    }
};
struct ModelDatabase {
    char p0[0x170];
    Flipbooks flipbooks;
};
extern "C" void ModelDatabase_ThinkFlipbooks(ModelDatabase *db) { db->flipbooks.Think(); }
