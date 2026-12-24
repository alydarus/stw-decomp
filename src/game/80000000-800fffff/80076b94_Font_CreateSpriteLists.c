/* Font_CreateSpriteLists @ 80076b94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: pages (80076bf0). */
/* Name (gama20000, PR 189): makes the 57 sprite lists of a font with 800a93c0; the reload path calls it at 80073430. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct SpriteList { int a, b; } SpriteList;
typedef struct Font {           /* layout of 80076bf0 */
    char p0[0x234];
    int textureId;
    char p238[0x7620 - 0x238];
    SpriteList *pages;
} Font;
extern char D_8038b774[];
void SpriteManager_NewKeySetOfKind(char *, SpriteList *, int);
void Font_CreateSpriteLists(Font *f) {
    u32 i;
    for (i = 0; i < 0x39; i++) SpriteManager_NewKeySetOfKind(D_8038b774, &f->pages[i], f->textureId);
}
