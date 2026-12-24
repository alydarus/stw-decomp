extern "C" {
void Charge_init(void *);
int sprintf(char *, const char *, ...);
void *EntityManager_find_by_name(void *, char *, int);
extern char D_8035B330[];
}
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Gb { char pad[0x753]; Bits f; };
extern Gb D_80448BC0;
extern void *D_80448804[20];
struct Sub { char pad[0x52]; short s52; };
struct V4 { float x, y, z, w; };
struct Own { virtual const char *name(); char pad4[0x10]; V4 v14; char pad24[0xa0]; int c4; char pad_c8[0x248]; Sub *s310; };
struct T { char pad[0x2c]; Own *own; char pad30[0x14]; V4 m44; float m54; char pad58[4]; float m5c, m60; char pad64[4]; short m68, m6a; int m6c; Bits f70; char pad71[3]; int m74; unsigned char m78; char pad79[3]; char sub7c[0x10]; float m8c, m90, m94, m98; float m9c; float ma0; Bits fa4; };
extern "C" void SejanusSpecialModule_init(T *t) {
    Charge_init(t->sub7c);
    t->fa4.b6 = 1;
    if (t->own->c4 == 0x11) {
        t->m60 = 3.0f;
        t->m8c = 3.0f;
    } else {
        t->m60 = 4.0f;
        t->m8c = 2.0f;
    }
    t->m94 = t->m60 + t->m8c;
    t->m90 = t->m8c;
    t->m9c = 0.5f;
    t->m54 = 0.0f;
    t->f70.b0 = 0; t->f70.b1 = 1; t->f70.b3 = 0; t->f70.b4 = 0; t->f70.b5 = 0; t->f70.b6 = 0; t->f70.b7 = 0;
    t->m6c = 0;
    t->m44 = t->own->v14;
    char i;
    int cnt = 0;
    for (i = 0; i < 20; i++) {
        char buf[0x30];
        sprintf(buf, "%s_m%d", t->own->name(), i + 1);
        D_80448804[cnt] = EntityManager_find_by_name(D_8035B330, buf, 1);
        if (D_80448804[cnt]) cnt++;
    }
    t->m78 = cnt;
    if (cnt) D_80448BC0.f.b1 = 1;
    t->m74 = 0;
    t->m68 = t->own->s310->s52;
    t->m6a = t->own->s310->s52;
    t->m5c = t->own->v14.y;
}
