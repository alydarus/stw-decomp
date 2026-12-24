/* 80193aec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_GetTypeName */
#include "match/ctx.h"
char *strcpy(char *d, const char *s);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ffba8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802ffd1a */
static const char *earlierText[3] = {
    "",
    "particles\\",
    "GC_HW2_Release_Prefix.h",
};
void SpriteEffectsManager_GetTypeName(void *self, int *t, char *buf) {
    switch (*t) {
    case 0:
        strcpy(buf, "sample");
        break;
    case 1:
        strcpy(buf, "dust");
        break;
    case 2:
        strcpy(buf, "powerdust");
        break;
    case 3:
        strcpy(buf, "magic dust");
        break;
    case 4:
        strcpy(buf, "deathfog");
        break;
    case 8:
        strcpy(buf, "sparks");
        break;
    case 9:
        strcpy(buf, "flash");
        break;
    case 5:
        strcpy(buf, "pickup");
        break;
    case 6:
        strcpy(buf, "torch");
        break;
    case 7:
        strcpy(buf, "impact");
        break;
    case 10:
        strcpy(buf, "gassed");
        break;
    case 11:
        strcpy(buf, "vaporised");
        break;
    case 12:
        strcpy(buf, "fire");
        break;
    case 14:
        strcpy(buf, "fireball");
        break;
    case 15:
        strcpy(buf, "sejanus fireball");
        break;
    case 16:
        strcpy(buf, "priestess ball");
        break;
    case 17:
        strcpy(buf, "priestess steam");
        break;
    case 19:
        strcpy(buf, "flamethrower");
        break;
    case 20:
        strcpy(buf, "ladon");
        break;
    case 21:
        strcpy(buf, "zombie rise");
        break;
    case 22:
        strcpy(buf, "bloodgush");
        break;
    case 23:
        strcpy(buf, "medusa beam");
        break;
    case 24:
        strcpy(buf, "dirt plume");
        break;
    case 25:
        strcpy(buf, "shrine");
        break;
    case 26:
        strcpy(buf, "character breath");
        break;
    case 27:
        strcpy(buf, "minataur snort");
        break;
    case 28:
        strcpy(buf, "bang");
        break;
    case 29:
        strcpy(buf, "ares fire");
        break;
    case 30:
        strcpy(buf, "character fire");
        break;
    case 31:
        strcpy(buf, "hydrafire");
        break;
    case 32:
        strcpy(buf, "ladon decay");
        break;
    default:
        strcpy(buf, "Effect type identify failed!\n");
        break;
    }
}
