/* TextManager_FreeDatabases @ 800767ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextManager_FreeDatabases; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * TextManager: the functions 80076970 and 80078854 of this unit pass the text "text_manager.cpp" (0x80317560) as their
 * file name to the allocator; the object is D_80361bf8.
 * Deletes the text databases (added by 800766cc, read by 80076740) and resets the fonts, which stay loaded: 80073fb8 calls
 * this when the level is kept, and TextManager_Free (80076858) when it is not. */
//CPP
#include "match/ctx.h"

struct TextDatabase { int a, b; virtual ~TextDatabase(); };
struct Font;
struct TextManager {
    int language;
    char p4[8];
    Font *fonts[4];
    u32 databaseCount;
    TextDatabase *databases[8];
};
extern "C" void Font_Reset(Font *font);
extern "C" void TextManager_FreeDatabases(TextManager *manager) {
    unsigned int i;
    for (i = 0; i < manager->databaseCount; i++) {
        if (manager->databases[i]) {
            delete manager->databases[i];
            manager->databases[i] = 0;
        }
    }
    manager->databaseCount = 0;
    for (unsigned int j = 0; j < 4; j++) {
        if (manager->fonts[j]) Font_Reset(manager->fonts[j]);
    }
}
