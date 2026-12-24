/* 8018157c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Reset; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern unsigned char sda13_m6cbc;
extern unsigned char sda13_m6cbd;
extern const float sda2_m5720;
extern const float sda2_m5738;
void memset(void *, int, int);
typedef struct { char p0[0x20]; float priority; } SoundDef3D;    /* SoundDef3D_Init 8018027c */
SoundDef3D *SoundTables_Pick(int, int);
/* Names: as in SoundGrid_Update 80181718 */
typedef struct {
    unsigned char on : 1;
    unsigned char pad[0x13];
    float grid_x;
    float grid_z;
    char pad2[8];
    int time_left;
    char size;
    char pad3[3];
} Source;
typedef struct {
    unsigned char on : 1;
    unsigned char pad[3];
    float count;
    float priority;
    char pad2[0x10];
    char cells;
    char pad3[0x2f];
    char humans, barbarians, skeletons, undead, size;
    char pad4[3];
} Group;
typedef struct {
    int enabled;
    char p4[0x68];
    char restart;
    char p6d[3];
    float event_priority[0x1a];    /* events 0x80 to 0x99, the GROUP_ sounds */
    char pd8[0x10];
    Group groups[20][5];
    Source sources[6][5];
    char pad2[0x5d4c - 0x21b8 - 6 * 5 * 0x2c];
    char sounds[0x1e0];
    char fading[0x1e0];
} SoundGrid;
void SoundGrid_Reset(SoundGrid *m)
{
    int i;
    int j;
    SoundDef3D *def;
    if (sda13_m6cbd != 0 && m->enabled != 0) {
    m->restart = 1;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            m->sources[i][j].on = 0;
            m->sources[i][j].grid_x = sda2_m5720;
            m->sources[i][j].grid_z = sda2_m5720;
            m->sources[i][j].time_left = 0;
            m->sources[i][j].size = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 5; j++) {
            m->groups[i][j].count = sda2_m5738;
            m->groups[i][j].on = 0;
            m->groups[i][j].priority = sda2_m5738;
            m->groups[i][j].cells = 0;
            m->groups[i][j].skeletons = 0;
            m->groups[i][j].undead = 0;
            m->groups[i][j].humans = 0;
            m->groups[i][j].barbarians = 0;
            m->groups[i][j].size = 0;
        }
    }
    for (i = 0x80; i < 0x9a; i++) {
        { int k = i - 0x80; m->event_priority[k] = sda2_m5738; }
        if (sda13_m6cbc == 0) {
            def = SoundTables_Pick(i, 0);
            if (def) m->event_priority[i - 0x80] = def->priority;
            else m->event_priority[i - 0x80] = sda2_m5738;
        }
    }
    memset(m->sounds, 0, 0x1e0);
    memset(m->fading, 0, 0x1e0);
    }
}
