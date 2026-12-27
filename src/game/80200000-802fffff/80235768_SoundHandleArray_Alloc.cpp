/* SoundHandleArray_Alloc @ 80235768  EXACT GC/2.7 -O4,s -str reuse,pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Array owner setup: x0 = block from the prefix-header allocator 80268b30 (n objects of 0x10 bytes plus the
 * 0x10-byte array header), the unit's file name (D_8033cb58), the prefix-header name as an offset in the unit's
 * string pool (D_8030a650 + 0x26f, as in the published 8027d904 and in 8026af38), line 0x38, alignment 4; x4 = n.
 * The objects are then built by __construct_new_array with the 0x10-byte constructor at 80160a00 (clears
 * +0/+4/+0xc and one flag bit at +8) and no destructor; the explicit calls are what the DOL shows (a new[]
 * expression would need the allocator declared as operator new[]). */
/* GC 802351dc passes a null label in r5; 80235770 replaces it, as in 802341ec. */
/* In the external constructor, 80160a0c..14 reads the new element byte at +8 to preserve its other flag bits. */
#include "match/ctx.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/MWCPlusLib.h"

/* GC 80235234/38 validates the element stride and unsigned count. */
/* GC 802c3274..80 calls the constructor with the element and 1; the SDK runtime stores its address as void *. */
struct Element_80235768 { char x0[0x10]; };
struct Arr {
    Element_80235768 *x0;
    u32 x4;
};

char D_8033cb58[] = "entity_classes_torch.cpp";
/* texts of the shared header; they open the strings of this unit at 0x8030a650 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[22] = {
    "torch light handles", "torch effect handles", ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab",
    ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up", ".ladder_down", ".limit_up", ".limit_down",
    ".limiter_limit_up", ".limiter_limit_down", ".remove", ".unreachable_on", ".unreachable_off", ".open", ".close",
};
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void __ct__8FxHandleFv(void *, int);

extern "C" void SoundHandleArray_Alloc(Arr *a, u32 n, const char *)
{
    a->x0 = (Element_80235768 *)__construct_new_array(Memory_Alloc(n * sizeof(Element_80235768) + 0x10, D_8033cb58, "GC_HW2_Release_Prefix.h", 0x38, 4),
                                           reinterpret_cast<ConstructorDestructor>(__ct__8FxHandleFv), 0, sizeof(Element_80235768), n);
    a->x4 = n;
}
