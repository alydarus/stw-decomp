/* 801aded8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCardStep__Fv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   hour .. year: 0x801ad710. */
//CPP
#include "match/ctx.h"

/* Saving and loading the game on a memory card, one step per frame, with the Dolphin CARD calls.
   The free space and sector size are used unsigned, as the DOL does (cmplwi at 0x801ae2d4 and 0x801ae590, divwu at 0x801ae5a8). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
struct CARDFileInfo { s32 chan; s32 fileNo; s32 offset; s32 length; u16 iBlock; };
struct CARDStat {
    char fileName[0x20];
    u32 length;
    u32 time;
    u8 gameName[4];
    u8 company[2];
    u8 bannerFormat;
    u8 pad;
    u32 iconAddr;
    u16 iconFormat;
    u16 iconSpeed;
    u32 commentAddr;
    char rest[0x6c - 0x3c];
};
#define CARD_RESULT_READY 0
#define CARD_RESULT_BUSY -1
#define CARD_RESULT_NOCARD -3
#define CARD_RESULT_NOFILE -4
#define CARD_RESULT_IOERROR -5
#define CARD_RESULT_BROKEN -6
#define CARD_RESULT_EXIST -7
#define CARD_RESULT_ENCODING -13
#define CARD_STAT_ICON_NONE 0
#define CARD_STAT_ICON_RGB5A3 2
#define CARD_STAT_ICON_MASK 3
#define CARD_STAT_BANNER_NONE 0
#define CARD_STAT_BANNER_MASK 3
#define CARD_STAT_ANIM_LOOP 0
#define CARD_STAT_ANIM_MASK 4
#define CARD_STAT_SPEED_END 0
#define CARD_STAT_SPEED_FAST 1
#define CARDSetBannerFormat(stat, f) ((stat)->bannerFormat = (u8)(((stat)->bannerFormat & ~CARD_STAT_BANNER_MASK) | (f)))
#define CARDSetIconAnim(stat, f) ((stat)->bannerFormat = (u8)(((stat)->bannerFormat & ~CARD_STAT_ANIM_MASK) | (f)))
#define CARDSetIconAddress(stat, addr) ((stat)->iconAddr = (u32)(addr))
#define CARDSetCommentAddress(stat, addr) ((stat)->commentAddr = (u32)(addr))
#define CARDSetIconFormat(stat, n, f) \
    ((stat)->iconFormat = (u16)(((stat)->iconFormat & ~(CARD_STAT_ICON_MASK << (2 * (n)))) | ((f) << (2 * (n)))))
#define CARDSetIconSpeed(stat, n, f) \
    ((stat)->iconSpeed = (u16)(((stat)->iconSpeed & ~(CARD_STAT_SPEED_MASK << (2 * (n)))) | ((f) << (2 * (n)))))
#define CARD_STAT_SPEED_MASK 3
extern "C" {
s32 CARDGetResultCode(s32 chan);                                                   /* 0x802af450 */
s32 CARDFreeBlocks(s32 chan, s32 *bytesNotUsed, s32 *filesNotUsed);                /* 0x802af480 */
s32 CARDCheckAsync(s32 chan, void *callback);                                      /* 0x802b2140 */
s32 CARDProbeEx(s32 chan, s32 *memSize, s32 *sectorSize);                          /* 0x802b2288 */
s32 CARDMountAsync(s32 chan, void *workArea, void *detach, void *attach);          /* 0x802b2990 */
s32 CARDUnmount(s32 chan);                                                         /* 0x802b2c14 */
s32 CARDFormatAsync(s32 chan, void *callback);                                     /* 0x802b345c */
s32 CARDOpen(s32 chan, const char *fileName, CARDFileInfo *);                      /* 0x802b3918 */
s32 CARDClose(CARDFileInfo *);                                                     /* 0x802b3a34 */
s32 CARDCreateAsync(s32 chan, const char *fileName, u32 size, CARDFileInfo *, void *callback);    /* 0x802b3bc0 */
s32 CARDReadAsync(CARDFileInfo *, void *buf, s32 length, s32 offset, void *callback);          /* 0x802b40c8 */
s32 CARDWriteAsync(CARDFileInfo *, const void *buf, s32 length, s32 offset, void *callback);   /* 0x802b442c */
s32 CARDGetStatus(s32 chan, s32 fileNo, CARDStat *);                               /* 0x802b4934 */
s32 CARDSetStatusAsync(s32 chan, s32 fileNo, CARDStat *, void *callback);          /* 0x802b4a48 */
s32 GcMemoryCard_HandleResult(s32 result);    /* notes the result and passes it on */
void ZeroBytes(void *, u32 size);    /* clears memory */
}
/* the progress record of one part of the game */
struct Progress {
    int x0, x4, x8, xc;
    u8 x10, x11, x12, hour, min, day, month, year, x18;
    int x1c;
};
struct Chapter {
    Progress progress;
    char p20[0x3bc - 0x20];
};
/* what is written to the card: banner and icon, then the progress, then the name of the save */
struct SaveFile {
    char picture[0x800];
    Chapter chapter[5];
    Progress extra;
    char p1acc[0x1b6c - 0x1acc];
    char comment[0x40];
};
enum Step {
    IDLE,
    LOAD_PROBE, LOAD_MOUNT, LOAD_CHECK, LOAD_OPEN, LOAD_READ, LOAD_FREE,
    FORMAT, FORMAT_WAIT,
    SAVE_PROBE, SAVE_MOUNT, SAVE_CHECK, SAVE_OPEN, SAVE_FREE, SAVE_CREATE, SAVE_STATUS, SAVE_WRITE, SAVE_WAIT,
    UNMOUNT, CLOSE
};
enum { NO_SPACE = 5, OTHER_SAVE = 6, WORKING = 0xf };
extern "C" {
extern int sda_m696c;          /* Step */
extern int sda_m6970;          /* the outcome */
extern void *sda_m6974;        /* the mount work area */
s32 sda_m697c;          /* free bytes */
s32 sda_m6978;          /* free files */
extern s32 sda_m6980;          /* sector size */
extern s32 sda_m6984;          /* card size */
extern SaveFile *sda_m6988;
extern const char *sda_m7d70 = "Spartan: Total Warrior\231";  /* the file name */
extern const char *sda_m7d6c = "Spartan: Total Warrior\231         Save Data";  /* the save name */
CARDFileInfo D_8032eb58 = { 0, 0, 0, 0, 0 };
CARDStat D_8032eaec = { "", 0, 0, { 0, 0, 0, 0 }, { 0, 0 }, 0, 0, 0, 0, 0, 0, "" };
extern Progress *D_803c7688[6];
}
static inline void Unmount() {
    CARDUnmount(0);
    sda_m696c = UNMOUNT;
}
static inline void Close() {
    CARDClose(&D_8032eb58);
    sda_m696c = CLOSE;
}
static inline void Take(Progress *to, const Progress *from) {
    *to = *from;
}
static inline s32 Result() { return GcMemoryCard_HandleResult(CARDGetResultCode(0)); }
extern "C" int MemoryCardStep() {
    switch (sda_m696c) {
    case LOAD_PROBE:
        if (GcMemoryCard_HandleResult(CARDProbeEx(0, &sda_m6984, &sda_m6980)) == CARD_RESULT_READY) {
            sda_m696c = LOAD_MOUNT;
            CARDMountAsync(0, sda_m6974, 0, 0);
        }
        break;
    case LOAD_MOUNT:
        switch (Result()) {
        case CARD_RESULT_BROKEN:
        case CARD_RESULT_READY:
            CARDCheckAsync(0, 0);
            sda_m696c = LOAD_CHECK;
            break;
        case CARD_RESULT_ENCODING:
            Unmount();
            break;
        }
        break;
    case LOAD_CHECK:
        switch (Result()) {
        case CARD_RESULT_READY:
            CARDOpen(0, sda_m7d70, &D_8032eb58);
            sda_m696c = LOAD_OPEN;
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Unmount();
            break;
        }
        break;
    case LOAD_OPEN:
        switch (Result()) {
        case CARD_RESULT_BUSY:
            break;
        case CARD_RESULT_READY:
            switch (GcMemoryCard_HandleResult(CARDGetStatus(0, D_8032eb58.fileNo, &D_8032eaec))) {
            case CARD_RESULT_READY:
                CARDReadAsync(&D_8032eb58, sda_m6988->chapter, 0x1400, 0x800, 0);
                sda_m696c = LOAD_READ;
                break;
            default:
                Unmount();
                break;
            }
            break;
        case CARD_RESULT_NOFILE:
            CARDFreeBlocks(0, &sda_m697c, &sda_m6978);
            sda_m696c = LOAD_FREE;
            break;
        default:
            Unmount();
            break;
        }
        break;
    case LOAD_READ:
        switch (Result()) {
        case CARD_RESULT_READY: {
            for (int i = 0; i < 5; i++) Take(D_803c7688[i], &sda_m6988->chapter[i].progress);
            Take(D_803c7688[5], &sda_m6988->extra);
            Close();
            char *saved;
            const char *name;
            char c;
            name = sda_m7d6c;
            for (saved = sda_m6988->comment; (c = *saved) != 0 && c == *name; name++) saved++;
            if (*name != c) sda_m6970 = OTHER_SAVE;
            break;
        }
        case CARD_RESULT_BUSY:
            break;
        default:
            ZeroBytes(sda_m6988->chapter, 0x1400);
            Close();
            break;
        }
        break;
    case LOAD_FREE:
        switch (Result()) {
        case CARD_RESULT_READY:
            if (sda_m6978 == 0 || (u32)sda_m697c < 0x1bac) sda_m6970 = NO_SPACE;
            /* no break: unmount either way */
        default:
            Unmount();
            break;
        case CARD_RESULT_BUSY:
            break;
        }
        break;
    case FORMAT:
        switch (Result()) {
        case CARD_RESULT_BROKEN:
        case CARD_RESULT_READY:
        case CARD_RESULT_ENCODING:
            CARDFormatAsync(0, 0);
            sda_m696c = FORMAT_WAIT;
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Unmount();
            break;
        }
        break;
    case FORMAT_WAIT:
        if (Result() != CARD_RESULT_BUSY) Unmount();
        break;
    case SAVE_PROBE:
        switch (GcMemoryCard_HandleResult(CARDProbeEx(0, &sda_m6984, &sda_m6980))) {
        case CARD_RESULT_READY:
            sda_m696c = SAVE_MOUNT;
            CARDMountAsync(0, sda_m6974, 0, 0);
            break;
        case CARD_RESULT_BUSY:
            break;
        }
        break;
    case SAVE_MOUNT:
        switch (Result()) {
        case CARD_RESULT_BROKEN:
        case CARD_RESULT_READY:
            CARDCheckAsync(0, 0);
            sda_m696c = SAVE_CHECK;
            break;
        case CARD_RESULT_ENCODING:
            Unmount();
            break;
        }
        break;
    case SAVE_CHECK:
        switch (Result()) {
        case CARD_RESULT_READY:
            CARDOpen(0, sda_m7d70, &D_8032eb58);
            sda_m696c = SAVE_OPEN;
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Unmount();
            break;
        }
        break;
    case SAVE_OPEN:
        switch (Result()) {
        case CARD_RESULT_BUSY:
            break;
        case CARD_RESULT_READY:
            switch (GcMemoryCard_HandleResult(CARDGetStatus(0, D_8032eb58.fileNo, &D_8032eaec))) {
            case CARD_RESULT_NOFILE:
            case CARD_RESULT_EXIST:
            case CARD_RESULT_READY:
                CARDWriteAsync(&D_8032eb58, sda_m6988, sda_m6980, 0, 0);
                sda_m696c = SAVE_WAIT;
                break;
            default:
                Unmount();
                break;
            }
            break;
        case CARD_RESULT_NOFILE:
            CARDFreeBlocks(0, &sda_m697c, &sda_m6978);
            sda_m696c = SAVE_FREE;
            break;
        default:
            Unmount();
            break;
        }
        break;
    case SAVE_FREE:
        switch (Result()) {
        case CARD_RESULT_READY:
            if (sda_m6978 >= 1 && (u32)sda_m697c >= 0x1bac) {
                /* the whole save rounded up to whole sectors */
                CARDCreateAsync(0, sda_m7d70, (0x1bab / (u32)sda_m6980 + 1) * sda_m6980, &D_8032eb58, 0);
                sda_m696c = SAVE_CREATE;
            } else {
                sda_m6970 = NO_SPACE;
                Unmount();
            }
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Unmount();
            break;
        }
        break;
    case SAVE_CREATE:
        switch (Result()) {
        case CARD_RESULT_READY:
            sda_m696c = SAVE_STATUS;
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Unmount();
            break;
        }
        break;
    case SAVE_STATUS:
        switch (GcMemoryCard_HandleResult(CARDGetStatus(0, D_8032eb58.fileNo, &D_8032eaec))) {
        case CARD_RESULT_READY: {
            CARDSetBannerFormat(&D_8032eaec, CARD_STAT_BANNER_NONE);
            CARDSetCommentAddress(&D_8032eaec, 0x1b6c);
            CARDSetIconAddress(&D_8032eaec, 0);
            CARDSetIconAnim(&D_8032eaec, CARD_STAT_ANIM_LOOP);
            CARDSetIconSpeed(&D_8032eaec, 0, CARD_STAT_SPEED_FAST);
            CARDSetIconFormat(&D_8032eaec, 0, CARD_STAT_ICON_RGB5A3);
            CARDSetIconSpeed(&D_8032eaec, 1, CARD_STAT_SPEED_END);
            CARDSetStatusAsync(0, D_8032eb58.fileNo, &D_8032eaec, 0);
            ZeroBytes(sda_m6988->comment, 0x40);
            char *to = sda_m6988->comment;
            const char *from = sda_m7d6c;
            while ((*to++ = *from++) != 0) {}
            sda_m696c = SAVE_WRITE;
            break;
        }
        case CARD_RESULT_BUSY:
            break;
        default:
            Close();
            break;
        }
        break;
    case SAVE_WRITE:
        switch (Result()) {
        case CARD_RESULT_READY:
            CARDWriteAsync(&D_8032eb58, sda_m6988, sda_m6980, 0, 0);
            sda_m696c = SAVE_WAIT;
            break;
        case CARD_RESULT_BUSY:
            break;
        default:
            Close();
            break;
        }
        break;
    case SAVE_WAIT:
        if (Result() != CARD_RESULT_BUSY) Close();
        break;
    case UNMOUNT:
        if (CARDGetResultCode(0) != CARD_RESULT_BUSY) sda_m696c = IDLE;
        break;
    case CLOSE:
        if (CARDGetResultCode(0) != CARD_RESULT_BUSY) Unmount();
        break;
    }
    int outcome = WORKING;
    if (sda_m696c == IDLE) outcome = sda_m6970;
    return outcome;
}
