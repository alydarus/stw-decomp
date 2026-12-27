/* 801586a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_Free */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* level shutdown: delete the managers, clear the 17 cell grids, the list pools and the global lists */
typedef unsigned char u8;
typedef unsigned short u16;
struct Node { char p[8]; Node *x8; };
template <int K> struct LN { char p[K]; LN *next; };
template <int K> struct List {
    LN<K> *head;
    LN<K> *cur;
    void clear() {
        while (head) {
            cur = head->next;
            delete head;
            head = cur;
        }
        head = 0;
        cur = 0;
    }
};
struct Cell {
    List<8> l;
    u8 x8;
    void Reset() {
        l.clear();
        x8 = 0;
    }
};
struct Grid {
    u16 w, h;
    Cell *c;
    void clear() {
        u16 i, j;
        for (i = 0; i < w; i++) {
            for (j = 0; j < h; j++) {
                c[j + i * h].Reset();
            }
        }
    }
};
/* owner of one heap block */
struct Block {
    char *p;
    ~Block() {
        if (p) {
            delete p;
            p = 0;
        }
    }
};
struct Buf { Block b; char p4[8]; Buf *xc; };
struct BufList {
    Buf *head;
    Buf *cur;
    void clear() {
        while (head) {
            cur = head->xc;
            delete head;
            head = cur;
        }
        head = 0;
        cur = 0;
    }
};
struct VO { virtual ~VO(); };
struct Hold { VO *x0; ~Hold() { if (x0) { delete x0; x0 = 0; } } };
struct A30 { char p0[4]; u8 x4; u8 r5 : 1; u8 b40 : 1; u8 r5b : 6; char p6[2]; List<8> l; char p10[0x30 - 0x10]; };
struct A34 { Node *x0_unused; List<8> l; char pc[4]; u8 x10; u8 r11 : 1; u8 b40 : 1; u8 r11b : 6; char p12[0x34 - 0x12]; };
struct A44 { char p0[5]; u8 b80 : 1; u8 r5 : 7; u8 x6; char p7; List<8> l; char p10[0x44 - 0x10]; };
struct A2c { List<8> l; u8 x8; u8 r9 : 1; u8 b40 : 1; u8 r9b : 6; char pa[0x2c - 0xa]; };
struct A38 { List<8> l; u8 x8; char p9[0x38 - 9]; };
extern u8 sda13_m6cbd, sda13_m6cb4;
u8 sda_m6cbf;
extern void *sda13_m6cb8;
extern char *sda_m6c94;
extern Hold *sda_m6d88;
extern void *sda_m6d84;
int sda_m6cfc;
extern void *sda_m6d9c; extern void *sda_m6d98; extern void *sda_m6d94; extern void *sda_m6d90; extern void *sda_m6d8c;
extern int sda13_m6d20, sda13_m6d14;
int sda13_m6d18;
int sda13_m6d1c;
int sda13_m6d24;
int sda13_m6d00;
int sda13_m6d04;
int sda_m6d08;
int sda13_m6d0c;
int sda13_m6d10;
extern u8 sda_m6cf8[5];
extern int D_803a9240[5], D_803a9254[5], D_803a910c[5], D_803a9218[5], D_803a922c[5];
extern float D_803a9268[5], D_803a927c[5];
extern char D_803a912c[], D_803af484[];
extern Grid sda13_m6e48, sda13_m6e40, sda13_m6e38, sda13_m6e30, sda13_m6e28, sda13_m6e20, sda13_m6e10, sda13_m6e08, sda13_m6e00, sda13_m6df8;
Grid sda13_m6e18;
Grid sda13_m6e50;
Grid sda13_m6e58;
Grid sda13_m6e60;
Grid sda13_m6e68;
Grid sda13_m6e70;
Grid sda13_m6e78;
extern BufList sda13_m6cb0;
extern u8 sda13_m7e10;
extern A30 D_803c0d10[0x46];
extern A34 D_803bf8b4[100];
extern A44 D_803b5e98[0x244];
extern A2c D_803b55f4[0x32];
extern A38 D_803afe68[400];
extern char sda13_m6d6c[8];
extern List<0x10> sda13_m6d64;
extern List<0x2c> sda13_m6d5c;
extern List<0xc> sda13_m6d54;
extern List<8> sda13_m6d4c;
extern List<8> sda13_m6d44;
extern List<8> sda13_m6d3c;
extern List<0xc> sda13_m6d34;
extern List<0x10> sda13_m6d2c;
extern "C" {
void LgSnd_Shutdown(void);
void SoundSystem_StopAll(void);
void LgSnd_Resume(void);
void RageMusic_Stop(void *);
void __dt__13WeaponReverbsFv(void *, int);
void QueueSet_Clear(void *);
void SoundEvents_Clear(void *);
void SoundHook_OnSystemFree_stub(void);
void SoundNameList_DeleteAll(void *);
void SpeechGroups_init(void);
}

extern "C" void SoundSystem_Free(void) {
    if (sda13_m6cbd) {
        int i;
        u32 k;
        SoundSystem_StopAll();
        SoundSystem_StopAll();
        sda13_m6cb4 = 0;
        sda13_m6cb8 = 0;
        if (sda_m6cbf) {
            LgSnd_Resume();
            sda_m6cbf = 0;
        }
        if (sda_m6c94) {
            delete sda_m6c94;
            sda_m6c94 = 0;
        }
        if (sda_m6d88) {
            RageMusic_Stop(sda_m6d88);
            delete sda_m6d88;
            sda_m6d88 = 0;
        }
        if (sda_m6d84) {
            __dt__13WeaponReverbsFv(sda_m6d84, 1);
            sda_m6d84 = 0;
        }
        QueueSet_Clear(D_803a912c);
        sda_m6cfc = 0;
        sda_m6d9c = 0;
        sda_m6d98 = 0;
        sda_m6d94 = 0;
        sda_m6d90 = 0;
        sda_m6d8c = 0;
        sda13_m6d24 = 0;
        sda13_m6d20 = 0;
        sda13_m6d1c = 0;
        sda13_m6d18 = 0;
        sda13_m6d14 = 0;
        for (i = 0; i < 5; i ++) {
            D_803a9240[i] = 0;
            sda_m6cf8[i] = 0;
            D_803a9254[i] = 0;
            D_803a9268[i] = 0.0f;
            D_803a927c[i] = 0.0f;
            D_803a910c[i] = 0;
            D_803a9218[i] = 0;
            D_803a922c[i] = 0;
        }
        SoundEvents_Clear(D_803af484);
        sda13_m6e78.clear();
        sda13_m6e70.clear();
        sda13_m6e68.clear();
        sda13_m6e60.clear();
        sda13_m6e58.clear();
        sda13_m6e50.clear();
        sda13_m6e40.clear();
        sda13_m6e48.clear();
        sda13_m6e38.clear();
        sda13_m6e28.clear();
        sda13_m6e20.clear();
        sda13_m6e18.clear();
        sda13_m6e10.clear();
        sda13_m6e08.clear();
        sda13_m6e30.clear();
        sda13_m6e00.clear();
        sda13_m6df8.clear();
        sda13_m6cb0.clear();
        SoundHook_OnSystemFree_stub();
        sda13_m7e10 = 1;
        LgSnd_Shutdown();
        for (k = 0; k < 0x46; k++) {
            D_803c0d10[k].b40 = 0;
            D_803c0d10[k].l.clear();
            D_803c0d10[k].x4 = 0;
        }
        for (k = 0; k < 100; k++) {
            D_803bf8b4[k].b40 = 0;
            D_803bf8b4[k].l.clear();
            D_803bf8b4[k].x10 = 0;
        }
        for (k = 0; k < 0x244; k++) {
            D_803b5e98[k].b80 = 0;
            D_803b5e98[k].l.clear();
            D_803b5e98[k].x6 = 0;
        }
        for (k = 0; k < 0x32; k++) {
            D_803b55f4[k].x8 = 0;
            D_803b55f4[k].b40 = 0;
            D_803b55f4[k].l.clear();
        }
        for (k = 0; k < 400; k++) {
            D_803afe68[k].l.clear();
            D_803afe68[k].x8 = 0;
        }
        sda13_m6d10 = 0;
        sda13_m6d0c = 0;
        sda_m6d08 = 0;
        sda13_m6d04 = 0;
        sda13_m6d00 = 0;
        SoundNameList_DeleteAll(sda13_m6d6c);
        sda13_m6d64.clear();
        sda13_m6d5c.clear();
        sda13_m6d54.clear();
        sda13_m6d4c.clear();
        sda13_m6d3c.clear();
        sda13_m6d44.clear();
        sda13_m6d34.clear();
        sda13_m6d2c.clear();
    } else {
        LgSnd_Shutdown();
    }
    SpeechGroups_init();
}
