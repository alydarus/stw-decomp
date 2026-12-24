/* DirtPlumeEffect_IsInView @ 80244744  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Tells whether the box of an item of the "dirt plume" effect (type 0x18 in 80193aec) is in view. Box is the record
   of 80081c08, which adds extent to corner and keeps the result of 80090140 in view. */
extern char D_803849c8[];
struct Box { float corner[3]; float xc; float extent[3]; int view; };
struct Item { char p0[0x158]; Box box; };
extern "C" void View_ClassifyBoxes(void *, Box *, unsigned);
extern "C" int DirtPlumeEffect_IsInView(Item *item) {
    View_ClassifyBoxes(D_803849c8, &item->box, 1);
    int view = item->box.view;
    return (int)((unsigned char)(view != 0));
}
