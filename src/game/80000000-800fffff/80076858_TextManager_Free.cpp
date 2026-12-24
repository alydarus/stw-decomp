/* TextManager_Free @ 80076858  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextManager_Free; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * TextManager: the functions 80076970 and 80078854 of this unit pass the text "text_manager.cpp" (0x80317560) as their
 * file name to the allocator; the object is D_80361bf8.
 * 80076890 calls the destructor at 80076ee8, replacing the unresolved X_80076ee8 declaration.
 * Deletes the fonts (destructor 80076ee8), then does the same as TextManager_FreeDatabases (800767ac), inlined here. */
//CPP
#include "match/ctx.h"

struct Font { ~Font(); };    /* 80076ee8 */
struct TextDatabase { char p[8]; virtual ~TextDatabase(); };
struct TextManager {
    int language;
    char p4[4];
    u32 fontCount;
    Font *fonts[4];
    u32 databaseCount;
    TextDatabase *databases[8];
};
extern "C" void Font_Reset(Font *);
static inline void FreeDatabases(TextManager *manager) {
    TextDatabase **p;
    unsigned j;
    manager->fontCount = 0;
    for (j = 0; j < manager->databaseCount; j++) {
        p = (TextDatabase **)((char *)manager + j * 4);
        if (p[8]) {
            delete p[8];
            p[8] = 0;
        }
    }
    manager->databaseCount = 0;
    unsigned k;
    for (k = 0; k < 4; k++) {
        if (manager->fonts[k]) Font_Reset(manager->fonts[k]);
    }
}
extern "C" void TextManager_Free(TextManager *manager) {
    unsigned i;
    for (i = 0; i < manager->fontCount; i++) {
        Font **font = &manager->fonts[i];
        if (*font) {
            delete *font;
            *font = 0;
        }
    }
    FreeDatabases(manager);
}
