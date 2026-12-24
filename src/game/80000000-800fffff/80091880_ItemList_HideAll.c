/* ItemList_HideAll @ 80091880  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Clears the eight "shown" bytes that ItemList_Show sets, and the byte that says any item is shown.
 * ItemList: constructor 8009171c.
 * Written from the binary; the counted byte loop is the one of 80056a10 (e42a817). */
#include "match/ctx.h"

typedef struct {
    char p0[4];
    u8 any_shown;
    char p5[0x2a8 - 5];
    u8 shown[8];
} ItemList;

void ItemList_HideAll(ItemList *list) {
    int i;

    for (i = 0; i < 8; i++) {
        list->shown[i] = 0;
    }
    list->any_shown = 0;
}
