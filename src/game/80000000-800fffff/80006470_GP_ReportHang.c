/* 80006470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GP_ReportHang */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern void GXReadXfRasMetric(u32 *, u32 *, u32 *, u32 *);
extern void GXGetGPStatus(u8 *, u8 *, u8 *, u8 *, u8 *);
extern void OSReport(const char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802de600
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order from 0x802de789 */
static const char *earlierText[9] = {
    "gc_link_first.cpp",
    "demo_Init: invalid TV format\n",
    "Level %d, Warning %03d: %s\n",
    "GP status %d%d%d%d%d%d --> ",
    "GP hang due to XF stall bug.\n",
    "GP hang due to unterminated primitive.\n",
    "GP hang due to illegal instruction.\n",
    "GP appears to be not hung (waiting for input).\n",
    "GP is in unknown state.\n",
};
void GP_ReportHang(void) {
    u32 b0, a0, d0, c0, b1, a1, d1, c1;
    u8 readIdle, cmdIdle, junk;
    u8 xfTop, xfBot, suRdy, r0Rdy;
    GXReadXfRasMetric(&a0, &b0, &c0, &d0);
    GXReadXfRasMetric(&a1, &b1, &c1, &d1);
    xfTop = (b1 - b0) == 0;
    xfBot = (a1 - a0) == 0;
    suRdy = (d1 - d0) != 0;
    r0Rdy = (c1 - c0) != 0;
    GXGetGPStatus(&junk, &junk, &readIdle, &cmdIdle, &junk);
    OSReport("GP status %d%d%d%d%d%d --> ", readIdle, cmdIdle, xfTop, xfBot, suRdy, r0Rdy);
    if (!xfBot && suRdy) {
        OSReport("GP hang due to XF stall bug.\n");
    } else if (!xfTop && xfBot && suRdy) {
        OSReport("GP hang due to unterminated primitive.\n");
    } else if (!cmdIdle && xfTop && xfBot && suRdy) {
        OSReport("GP hang due to illegal instruction.\n");
    } else if (readIdle && cmdIdle && xfTop && xfBot && suRdy && r0Rdy) {
        OSReport("GP appears to be not hung (waiting for input).\n");
    } else {
        OSReport("GP is in unknown state.\n");
    }
}
