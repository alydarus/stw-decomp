/* 80194a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80194a3c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct Part Part;         /* one of the 29 managers of a level, each of its own type */
typedef struct Level {
    char p0[4];
    void *buffer;
    char p8[0x1f4c - 8];
    Part *part[29];
    char p1fc0[0x2038 - 0x1fc0];
    int sound[34];
} Level;
extern char D_80361bf8[];         /* the sound player */
extern void TextManager_RemoveText(char *, int, int);
extern void fn_80268d78(void *);
/* free what a manager holds */
extern void fn_801aa160(Part *),
            fn_801a4dbc(Part *),
            DustEffects_Free(Part *),
            fn_80288a80(Part *),
            fn_802201dc(Part *),
            fn_80208ac8(Part *),
            fn_801a1b7c(Part *),
            TorchEffects_Free(Part *),
            fn_8019d498(Part *),
            fn_801fe300(Part *),
            fn_8020e994(Part *),
            fn_8024996c(Part *),
            fn_8027c974(Part *),
            near2_801fa3c4(Part *),
            fn_8019f70c(Part *),
            fn_801a3668(Part *),
            fn_802933bc(Part *),
            fn_801c2654(Part *),
            LadonEffects_Free(Part *),
            fn_801c03f8(Part *),
            fn_8024415c(Part *),
            fn_80225674(Part *),
            fn_80245638(Part *),
            fn_80242768(Part *),
            fn_8024c684(Part *),
            fn_80260dd4(Part *),
            fn_802770f0(Part *),
            fn_8027a8e8(Part *),
            fn_8027db98(Part *);
/* delete a manager and clear the pointer to it */
extern void fn_80198cb8(Part **),
            fn_80198c64(Part **),
            fn_80198bdc(Part **),
            fn_80198b54(Part **),
            fn_80198acc(Part **),
            fn_80198a44(Part **),
            fn_801989bc(Part **),
            fn_80198934(Part **),
            fn_801988ac(Part **),
            fn_80198824(Part **),
            fn_8019879c(Part **),
            fn_80198714(Part **),
            fn_8019868c(Part **),
            fn_80198604(Part **),
            fn_8019857c(Part **),
            fn_80198528(Part **),
            fn_801984a0(Part **),
            fn_8019844c(Part **),
            fn_801983f8(Part **),
            fn_801983a4(Part **),
            fn_80198350(Part **),
            fn_801982c8(Part **),
            fn_80198274(Part **),
            fn_80198220(Part **),
            fn_80198198(Part **),
            fn_80198110(Part **),
            fn_80198088(Part **),
            fn_80198034(Part **),
            fn_80197fac(Part **);
/* unloads a level: every manager lets go of its things first, only then are they deleted */
void fn_80194a3c(Level *level) {
    int i;
    if (level->part[0]) fn_801aa160(level->part[0]);
    if (level->part[1]) fn_801a4dbc(level->part[1]);
    if (level->part[2]) DustEffects_Free(level->part[2]);
    if (level->part[3]) fn_80288a80(level->part[3]);
    if (level->part[4]) fn_802201dc(level->part[4]);
    if (level->part[5]) fn_80208ac8(level->part[5]);
    if (level->part[6]) fn_801a1b7c(level->part[6]);
    if (level->part[7]) TorchEffects_Free(level->part[7]);
    if (level->part[8]) fn_8019d498(level->part[8]);
    if (level->part[19]) fn_801fe300(level->part[19]);
    if (level->part[20]) fn_8020e994(level->part[20]);
    if (level->part[9]) fn_8024996c(level->part[9]);
    if (level->part[10]) fn_8027c974(level->part[10]);
    if (level->part[11]) near2_801fa3c4(level->part[11]);
    if (level->part[12]) fn_8019f70c(level->part[12]);
    if (level->part[13]) fn_801a3668(level->part[13]);
    if (level->part[14]) fn_802933bc(level->part[14]);
    if (level->part[15]) fn_801c2654(level->part[15]);
    if (level->part[16]) LadonEffects_Free(level->part[16]);
    if (level->part[17]) fn_801c03f8(level->part[17]);
    if (level->part[18]) fn_8024415c(level->part[18]);
    if (level->part[21]) fn_80225674(level->part[21]);
    if (level->part[22]) fn_80245638(level->part[22]);
    if (level->part[23]) fn_80242768(level->part[23]);
    if (level->part[24]) fn_8024c684(level->part[24]);
    if (level->part[25]) fn_80260dd4(level->part[25]);
    if (level->part[26]) fn_802770f0(level->part[26]);
    if (level->part[27]) fn_8027a8e8(level->part[27]);
    if (level->part[28]) fn_8027db98(level->part[28]);
    if (level->buffer) {
        fn_80268d78(level->buffer);
        level->buffer = 0;
    }
    fn_80198cb8(&level->part[0]);
    fn_80198c64(&level->part[1]);
    fn_80198bdc(&level->part[2]);
    fn_80198b54(&level->part[3]);
    fn_80198acc(&level->part[4]);
    fn_80198a44(&level->part[5]);
    fn_801989bc(&level->part[6]);
    fn_80198934(&level->part[7]);
    fn_801988ac(&level->part[8]);
    fn_80198824(&level->part[19]);
    fn_8019879c(&level->part[20]);
    fn_80198714(&level->part[9]);
    fn_8019868c(&level->part[10]);
    fn_80198604(&level->part[11]);
    fn_8019857c(&level->part[12]);
    fn_80198528(&level->part[13]);
    fn_801984a0(&level->part[14]);
    fn_8019844c(&level->part[15]);
    fn_801983f8(&level->part[16]);
    fn_801983a4(&level->part[17]);
    fn_80198350(&level->part[18]);
    fn_801982c8(&level->part[21]);
    fn_80198274(&level->part[22]);
    fn_80198220(&level->part[23]);
    fn_80198198(&level->part[24]);
    fn_80198110(&level->part[25]);
    fn_80198088(&level->part[26]);
    fn_80198034(&level->part[27]);
    fn_80197fac(&level->part[28]);
    for (i = 0; i < 34; i++) {
        if (level->sound[i] != -1) {
            TextManager_RemoveText(D_80361bf8, level->sound[i], 0);
            level->sound[i] = -1;
        }
    }
}
