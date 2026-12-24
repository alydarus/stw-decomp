/* 8018157c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Reset; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern unsigned char sda13_m6cbc;
extern unsigned char sda13_m6cbd;
extern const float sda2_m5720;
extern const float sda2_m5738;
void memset(void *, int, int);
void *SoundTables_Pick(int, int);
typedef struct {
    unsigned char on : 1;
    unsigned char pad[0x13];
    float x14;
    float x18;
    char pad2[8];
    int x24;
    char x28;
    char pad3[3];
} Slot;
typedef struct {
    unsigned char on : 1;
    unsigned char pad[3];
    float x4;
    float x8;
    char pad2[0x10];
    char x1c;
    char pad3[0x2f];
    char x4c, x4d, x4e, x4f, x50;
    char pad4[3];
} Cell;
typedef struct {
    int x0;
    char p4[0x68];
    char x6c;
    char p6d[3];
    float x70[0x1a];
    char pd8[0x10];
    Cell cells[20][5];
    Slot slots[6][5];
    char pad2[0x5d4c - 0x21b8 - 6 * 5 * 0x2c];
    char x5d4c[0x1e0];
    char x5f2c[0x1e0];
} Mgr;
void SoundGrid_Reset(Mgr *m)
{
    int i;
    int j;
    char *e;
    if (sda13_m6cbd != 0 && m->x0 != 0) {
    m->x6c = 1;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            m->slots[i][j].on = 0;
            m->slots[i][j].x14 = sda2_m5720;
            m->slots[i][j].x18 = sda2_m5720;
            m->slots[i][j].x24 = 0;
            m->slots[i][j].x28 = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 5; j++) {
            m->cells[i][j].x4 = sda2_m5738;
            m->cells[i][j].on = 0;
            m->cells[i][j].x8 = sda2_m5738;
            m->cells[i][j].x1c = 0;
            m->cells[i][j].x4e = 0;
            m->cells[i][j].x4f = 0;
            m->cells[i][j].x4c = 0;
            m->cells[i][j].x4d = 0;
            m->cells[i][j].x50 = 0;
        }
    }
    for (i = 0x80; i < 0x9a; i++) {
        { int k = i - 0x80; m->x70[k] = sda2_m5738; }
        if (sda13_m6cbc == 0) {
            e = SoundTables_Pick(i, 0);
            if (e) m->x70[i - 0x80] = *(float *)(e + 0x20);
            else m->x70[i - 0x80] = sda2_m5738;
        }
    }
    memset(m->x5d4c, 0, 0x1e0);
    memset(m->x5f2c, 0, 0x1e0);
    }
}
