extern "C" {
int sprintf(char *, const char *, ...);
void *fn_8006a260(void *, char *, int);
void fn_801edaa0(void *);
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
struct V4 { float x, y, z, w; };
extern V4 D_8038B5DC;
extern void *D_803CC4C4[8];
struct Own { virtual const char *name(); char pad4[0x10]; V4 v14; char pad24[0x9c]; void *c0; };
extern Own *sda13_m6838;
struct T {
    char pad[0x2c]; Own *own; char pad30[0x60];
    float m90; Bits f94, f95; char pad96[0x12];
    int ma8; float mac; char padb0[0x10];
    void *mc0; void *mc4; void *mc8; void *mcc; void *md0; float md4, md8; signed char mdc; char paddd; Bits fde;
};
struct Big { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *last(); };
extern "C" void fn_801e0094(T *t) {
    char buf[0x100];
    t->ma8 = 1;
    t->mac = 0.0f;
    t->m90 = 2.0f;
    t->f94.b1 = 0; t->f94.b2 = 0; t->f94.b3 = 0; t->f94.b6 = 0; t->f94.b7 = 0;
    t->md4 = 0.0f;
    t->md8 = 0.0f;
    sprintf(buf, "%s_Trigger_Medusa", t->own->name());
    t->mc4 = fn_8006a260(D_8035B330, buf, 1);
    t->mdc = 8;
    for (signed char j = 0; j < 8; j++) {
        sprintf(buf, "%s_m%d", t->own->name(), j + 1);
        void *p = fn_8006a260(D_8035B330, buf, 1);
        D_803CC4C4[j] = p;
        if (D_803CC4C4[j] == 0) {
            t->mdc = j;
            break;
        }
    }
    for (signed char k = t->mdc; k < 8; k++) D_803CC4C4[k] = 0;
    if (t->mc4 == 0 || t->mdc == 0) {
        sda13_m6838 = 0;
    } else {
        sda13_m6838 = t->own;
        D_80448BC0.f.b1 = 1;
    }
    sprintf(buf, "%s_Medusa", t->own->name());
    void *p2 = fn_8006a260(D_8035B330, buf, 1);
    if (p2 == 0) {
        t->md0 = 0;
    } else {
        t->md0 = ((Big *)p2)->last();
        if (t->md0 == 0) {
            t->mdc = 0;
        } else {
            D_8038B5DC = t->own->v14;
        }
    }
    if (t->md0) {
        sprintf(buf, "%s_Stopwatch", t->own->name());
        t->mcc = fn_8006a260(D_8035B330, buf, 1);
    } else {
        t->mcc = 0;
    }
    t->mc0 = 0;
    t->mc8 = 0;
    t->fde.b1 = 0; t->fde.b2 = 0;
    t->f95.b1 = 0;
    t->fde.b0 = 0;
    fn_801edaa0(t->own->c0);
}
