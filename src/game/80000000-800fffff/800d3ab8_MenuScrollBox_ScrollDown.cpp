/* MenuScrollBox_ScrollDown @ 800d3ab8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d3568 draws MenuScrollBox from first to last using count and pos at +0x20 and +0x30. 800d3a44 scrolls the opposite way. */
//CPP
struct V4 { float x, y, z, w; };
struct MenuScrollBox {
    virtual void v0(void *);
    virtual void v1();
    char p4[0x20 - 4];
    unsigned char count;
    char p21[0x2c - 0x21];
    unsigned char first, last;
    char p2e[2];
    V4 pos;
};

extern "C" int CanLeaveDown__13MenuScrollBoxFv(MenuScrollBox *list)
{
    if (list->last == list->count)
        return 1;

    list->v1();
    list->first++;
    list->v0(&list->pos);
    return 0;
}
