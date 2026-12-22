/* entity_base.h - the first 0x14 bytes every entity shares (see include/include/entity_iface_803145bc.h): the vtable,
 * +4..+0x12 set by the base constructors (8014c408, 8026b698), uid at +6 (checked against handles at 801c968c), +8 and
 * +0xc cleared by the base destructor. Entity data starts at +0x14. */
#ifndef MATCH_ENTITY_BASE_H
#define MATCH_ENTITY_BASE_H

typedef struct EntBase {
    const void *vtbl;
    u16 x4;                     /* passed to 8006707c with the world (80176ce8) */
    u16 uid;
    s32 x8;
    s32 xc;
    s16 x10;
    u8 x12;                     /* bits 0x80 and 0x40 set by the base constructor */
    u8 x13;
} EntBase;

#endif
