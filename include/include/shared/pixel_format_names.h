/* pixel_format_names.h - the names of the texture formats, from a common header. No code uses the table itself, so only its texts are in the program: they
 * open the pool of texts of nearly every unit (802de600, 802fc290, 80306988 and about 100 more). For a source that uses a text of its unit's pool. */
#ifndef SHARED_PIXEL_FORMAT_NAMES_H
#define SHARED_PIXEL_FORMAT_NAMES_H
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
#endif
