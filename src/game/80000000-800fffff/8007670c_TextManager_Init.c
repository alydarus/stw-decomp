/* TextManager_Init @ 8007670c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * TextManager: the functions 80076970 and 80078854 of this unit pass the text "text_manager.cpp" (0x80317560) as their
 * file name to the allocator; the object is D_80361bf8.
 * language: 8007d00c sets the value passed here (sda_m6ff8) from OSGetFontEncode / OSGetLanguage, and 80076970 uses it as
 * index into the names at 0x8031bc8c ("English", "French", ..., "Japanese"). fontCount: 80076970 takes it as the next free
 * font slot. databaseCount: 800766cc counts it up for each text database it adds. */
#include "match/ctx.h"

typedef struct Font Font;
typedef struct {
    int language;
    char p4[4];
    int fontCount;
    Font *fonts[4];
    int databaseCount;
} TextManager;

void TextManager_Init(TextManager *manager, int language) {
    int i;

    manager->fontCount = 0;
    for (i = 0; i < 4; i++) {
        manager->fonts[i] = 0;
    }
    manager->databaseCount = 0;
    manager->language = language;
}
