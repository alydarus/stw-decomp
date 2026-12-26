/* FlipbookWidget_SetHidden @ 800f5d54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "FLIPBOOK" at 802fa79a selects 80113b18 (80108a10). 80111f04 installs 80323198 with this override at +0x3c. 800f5c9c indexes frames with +0x104 and increments +0x108 until the frame duration expires. Both arguments reach 800f57a4 unchanged. */
typedef struct Flipbook {
    char p0[0x104];
    int frame;
    int frameTicks;
} Flipbook;

void SetHidden__6WidgetFUc(Flipbook *, signed char);

void SetHidden__14FlipbookWidgetFUc(Flipbook *book, signed char value) {
    SetHidden__6WidgetFUc(book, value);
    book->frameTicks = 0;
    book->frame = 0;
}
