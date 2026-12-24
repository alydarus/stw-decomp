/* Set__10IntXOffsetFUc @ 800f3a00  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_x_offset" (802fa84f) selects MenuScreen +0x128 at 8010957c. 800f3ac8 constructs it with 800fed70, which sets vtable 80322e74. FakeInt::Set is 800f501c.
   Frontend::screen is at +0xa8 (800ee928). The paired offsets are at +0x128/+0x138 (8010957c/801095e8). */
struct FakeInt {
    char *name;
    unsigned char value;
    int key;
    virtual void Set(unsigned char);
};

struct MenuScreen {
    char p0[0x128];
    FakeInt xOffset;
    FakeInt yOffset;
};
struct Frontend {
    char p0[0xa8];
    MenuScreen *screen;
};

extern "C" Frontend *sda13_m74e0;
extern "C" char D_80365d8c[];
extern "C" void SetScreenOffset(char *, short, short);

struct IntXOffset : FakeInt {
    virtual void Set(unsigned char v);
};

void IntXOffset::Set(unsigned char v) {
    FakeInt::Set(v);
    MenuScreen *screen = sda13_m74e0->screen;
    if (screen) {
        SetScreenOffset(D_80365d8c + 6, 10 - v, 10 - screen->yOffset.value);
    }
}
