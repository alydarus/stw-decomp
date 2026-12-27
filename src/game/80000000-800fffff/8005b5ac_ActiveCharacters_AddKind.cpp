/* 8005b5ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_AddKind; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: kind_count, kinds, per_kind (8005b5ac). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#define StoneKind Shared_StoneKind
#define AresKind Shared_AresKind
#define TalosKind Shared_TalosKind
#define SingleCharacterKind Shared_SingleCharacterKind
#define CastorKind Shared_CastorKind
#include "match/character_kind.h"

extern "C" {
#undef StoneKind
#undef AresKind
#undef TalosKind
#undef SingleCharacterKind
#undef CastorKind
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct { void *a[10]; u8 count; } C;
typedef struct { char p0[0x24]; void *arr[MAX_TYPES_IN_LEVEL]; u32 kind_count; C *kinds[0x55]; int per_kind[0x55]; } O;
extern char D_80316af8[];
extern char D_8034df78[];
extern void *Memory_Alloc(int, char *, const char *, int, int);
struct Body { char data[sizeof(TheSpartanKind)]; Body(); };
struct StoneKind : Shared_StoneKind { StoneKind(int); };
struct AresKind : Shared_AresKind { AresKind(); };
struct TalosKind : Shared_TalosKind { TalosKind(int, int); };
struct SingleCharacterKind : Shared_SingleCharacterKind { SingleCharacterKind(int, int, int); };
struct CastorKind : Shared_CastorKind { CastorKind(int, int, int); };
extern "C++" inline void *operator new(unsigned long size, char *heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
extern void *NemesisKind_ctor(void *);
extern void *CrassusKind_ctor(void *);
extern void *BeowulfKind_ctor(void *);
extern void *DefaultKind_ctor(void *, int, int);
extern void *HydraKind_ctor(void *, int);
extern void *DummyCollisionKind_ctor(void *, int, int);
extern void *MinotaurKind_ctor(void *);
extern void *CyclopsKind_ctor(void *);
extern void *MedusaSnakesKind_ctor(void *, int);
extern void *LadonKind_ctor(void *);
extern void CharacterKinds_Register(void *);
extern void PoseCache_AddSkeletonType(char *, void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ec560
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802ec6d2 */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
#define NEW(Kind) Memory_Alloc(sizeof(Kind), D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4)
void ActiveCharacters_AddKind(O *o, u32 type, int flag) {
    void *p;
    u32 k;
    if (!flag) return;
    switch (type) {
    case 0:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) Body;
        o->arr[0] = p;
        break;
    case 1: case 38: case 39: case 67: case 68: case 69:
        p = NEW(HydraKind);
        if (p) p = HydraKind_ctor(p, type);
        o->arr[o->kind_count] = p;
        break;
    case 10:
        p = NEW(CyclopsKind);
        if (p) p = CyclopsKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 22:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) StoneKind(0x16);
        o->arr[o->kind_count] = p;
        break;
    case 32:
        p = NEW(DefaultKind);
        if (p) p = DefaultKind_ctor(p, 0x20, 0);
        o->arr[o->kind_count] = p;
        break;
    case 26:
        p = NEW(MedusaSnakesKind);
        if (p) p = MedusaSnakesKind_ctor(p, flag);
        o->arr[o->kind_count] = p;
        break;
    case 57:
        p = NEW(LadonKind);
        if (p) p = LadonKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 63: case 72:
        p = NEW(DummyCollisionKind);
        if (p) p = DummyCollisionKind_ctor(p, type, flag);
        o->arr[o->kind_count] = p;
        break;
    case 52:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) AresKind;
        o->arr[o->kind_count] = p;
        break;
    case 16:
        p = NEW(CrassusKind);
        if (p) p = CrassusKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 56:
        p = NEW(NemesisKind);
        if (p) p = NemesisKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 53:
        p = NEW(BeowulfKind);
        if (p) p = BeowulfKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 76:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) TalosKind(type, 0);
        o->arr[o->kind_count] = p;
        break;
    case 9:
        p = NEW(MinotaurKind);
        if (p) p = MinotaurKind_ctor(p);
        o->arr[o->kind_count] = p;
        break;
    case 47:
        p = NEW(DefaultKind);
        if (p) p = DefaultKind_ctor(p, type, 0xa);
        o->arr[o->kind_count] = p;
        break;
    case 41:
        p = NEW(DefaultKind);
        if (p) p = DefaultKind_ctor(p, type, 4);
        o->arr[o->kind_count] = p;
        break;
    case 15: case 18: case 78:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) SingleCharacterKind(type, 0xb, 1);
        o->arr[o->kind_count] = p;
        break;
    case 14:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) CastorKind(type, 0xb, 1);
        o->arr[o->kind_count] = p;
        break;
    case 55:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) SingleCharacterKind(type, 5, 0);
        o->arr[o->kind_count] = p;
        break;
    case 17: case 51:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) SingleCharacterKind(type, 4, 0);
        o->arr[o->kind_count] = p;
        break;
    case 25: case 49: case 50:
        p = new (D_80316af8, "GC_HW2_Release_Prefix.h", 0x33, 4) SingleCharacterKind(type, 0, 0);
        o->arr[o->kind_count] = p;
        break;
    case 12: case 13: case 20: case 23: case 24: case 31: case 33: case 34: case 35: case 36: case 37: case 40: case 46: case 48: case 70: case 71: case 74: case 75:
        p = NEW(DefaultKind);
        if (p) p = DefaultKind_ctor(p, type, 0);
        o->arr[o->kind_count] = p;
        break;
    default:
        p = NEW(DefaultKind);
        if (p) p = DefaultKind_ctor(p, type, 0);
        o->arr[o->kind_count] = p;
        break;
    }
    o->kinds[type] = (C *)o->arr[o->kind_count];
    o->per_kind[type] = flag;
    CharacterKinds_Register(o->arr[o->kind_count]);
    o->kind_count++;
    for (k = 0; k < o->kinds[type]->count; k++) PoseCache_AddSkeletonType(D_8034df78, o->kinds[type]->a[(u8)k]);
}
}
