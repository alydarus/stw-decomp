/* FlipbookWidget_SetLocked @ 800f5d8c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "FLIPBOOK" at 802fa79a selects 80113b18 (80108a10). 80111f04 installs 80323198 with this override at +0x40. 800f5c9c indexes frames with +0x104 and increments +0x108 until the frame duration expires. Both arguments reach 800f5a84 unchanged. */
typedef struct Flipbook {
    char p0[0x104];
    int frame;
    int frameTicks;
} Flipbook;

void SetLocked__6WidgetFUc(Flipbook *, signed char);

void SetLocked__14FlipbookWidgetFUc(Flipbook *book, signed char value) {
    SetLocked__6WidgetFUc(book, value);
    book->frameTicks = 0;
    book->frame = 0;
}
