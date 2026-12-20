/* 80173bb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80173bb8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct N { unsigned int x0; int x4; struct N *x8; struct N *xc; } N;
typedef struct { char p[0x24]; F8 f24; char p25[3]; int x28; char p2c[4]; N *x30; N *x34; } O;
extern char D_802fe2b0[];
extern char D_8032b8a0[];
extern char *D_8031c408[];
extern int sda_m61a0;
extern int stricmp(const char *, const char *);
extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void fn_8018383c(char *, unsigned int *, int);
extern N *fn_80268b30(int, char *, char *, int, int);
static inline void init(N *n, N *prev) {
    n->x0 = 0;
    n->x8 = prev;
    n->xc = 0;
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe2b0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fe422 */
static const char *earlierText[1] = {
    "",
};
void fn_80173bb8(O *o, int a, char *name) {
    unsigned int h = 0;
    u8 flag = 0;
    char buf2[100];
    char buf[100];
    int i;
    o->x28 = a;
    if (stricmp(name, "GOG") == 0) {
        strcpy(buf, "GIG_WARRIOR");
        flag = 1;
    } else {
        strcpy(buf, name);
        if (stricmp(name, "ARES") == 0) o->f24.a3 = 1;
    }
    for (i = 0; i < 0x184; i++) {
        sprintf(buf2, "%s_%s", buf, D_8031c408[i]);
        if (stricmp("GIG_WARRIOR_ANIM_ATTACK19", buf2) == 0 && flag) sprintf(buf2, "GIG_BOSS_ANIM_ATTACK19");
        fn_8018383c(buf2, &h, 0);
        if (h) {
            if (o->x34) {
                int save = sda_m61a0;
                N *n;
                sda_m61a0 = 0x20;
                n = fn_80268b30(0x10, D_8032b8a0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (n) init(n, o->x34);
                sda_m61a0 = save;
                o->x34->xc = n;
                o->x34 = n;
            } else {
                int save = sda_m61a0;
                N *n;
                sda_m61a0 = 0x20;
                n = fn_80268b30(0x10, D_8032b8a0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (n) init(n, 0);
                sda_m61a0 = save;
                o->x30 = n;
                o->x34 = n;
            }
            {
                N *t = o->x34;
                t->x0 = h;
                t->x4 = i;
            }
            h = 0;
        }
    }
}
