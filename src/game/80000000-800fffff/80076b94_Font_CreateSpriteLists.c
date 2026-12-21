/* Font_CreateSpriteLists @ 80076b94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Has the sprite manager (D_8038b774, set up by 800a90cc before the log text "After sprite manager init") make the 57 sprite
 * lists of a font with the font's texture. Same loop as at the end of the font constructor (80076bf0). The array is made
 * by 80078854, whose other callers pass texts such as "UI spritelists". textureId: 80076970 finds it by the font's name in
 * the texture pages and hands it to the constructor. */
#include "match/ctx.h"

/* filled by 800a93c0: the object and its slot in the manager */
typedef struct { void *sprites; u16 slot, first; } SpriteList;
typedef struct {
    char p0[0x234];
    int textureId;
    char p238[0x7620 - 0x238];
    SpriteList *spriteLists;
} Font;
extern char D_8038b774[];
void fn_800a93c0(char *, SpriteList *, int);
void Font_CreateSpriteLists(Font *font) {
    u32 i;

    for (i = 0; i < 0x39; i++) {
        fn_800a93c0(D_8038b774, &font->spriteLists[i], font->textureId);
    }
}
