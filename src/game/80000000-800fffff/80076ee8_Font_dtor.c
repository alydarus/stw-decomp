/* __dt__4FontFv @ 80076ee8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: pages, records, slots (80076bf0). */
/* Name (gama20000, PR 189): the deleting destructor called at 80076890 and 80076ae8; its arrays and strides are those of 80076bf0. */
#include "match/ctx.h"
/* the parts of the font that own memory; layout of 80076bf0 */
typedef struct Slot { int a, b; } Slot;
typedef struct Record { char p0[0x194]; } Record;
typedef struct Font {
    char p0[0x240];
    Slot slots[0x48];
    Record records[0x48];
    void *pages;
} Font;
extern char FontTable_dtor[];
extern char FontSlot_dtor[];
void Free__9PageArrayFv(void **);
void Memory_Free(Font *);
void __destroy_arr(void *, char *, s32, s32);

Font *__dt__4FontFv(Font *font, s16 del) {
    if (font != 0) {
        Free__9PageArrayFv(&font->pages);
        if (&font->pages != 0) {
            Free__9PageArrayFv(&font->pages);
        }
        if (font->records != 0) {
            __destroy_arr(font->records, FontTable_dtor, 0x194, 0x48);
        }
        if (font->slots != 0) {
            __destroy_arr(font->slots, FontSlot_dtor, 8, 0x48);
        }
        if (del > 0) {
            Memory_Free(font);
        }
    }
    return font;
}
