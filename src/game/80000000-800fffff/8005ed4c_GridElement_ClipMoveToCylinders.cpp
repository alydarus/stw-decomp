/* GridElement_ClipMoveToCylinders @ 8005ed4c  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra; starting draft: upstream context best clean draft) */
/* Field names: cylinder_count, kind4_start: the list of cylinders and its starts by kind, as in 8006cc64 */
/* GC 8005edc0, 8005ee54 and 8005ee94 load virtual slots at +0xb8,
 * +0x150 and +0x154. Only these signatures are inferred. Earlier declarations
 * reserve their positions, with two ABI entries preceding the first method.
 * GC 8005ed7c reads the flag from r4. That object is only queried here.
 * GC 8005edac-8005edf4 trusts the selected range and the entry table.
 * GC 8005ee48-8005eea0 assumes valid entry objects and dispatch tables.
 * GC 8005ee6c-8005ee78 passes the projected x/z pairs and the address of r.
 * GC 8005e14c-8005e178 reads only +0 and +4 of the two projected pairs.
 */

#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;

#define FOUR_SLOTS(a, b, c, d)  virtual void a(); virtual void b(); virtual void c(); virtual void d()

/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    FOUR_SLOTS(slot0, slot1, slot2, slot3); FOUR_SLOTS(slot4, slot5, slot6, slot7); FOUR_SLOTS(slot8, slot9, slot10, slot11); FOUR_SLOTS(slot12, slot13, slot14, slot15); FOUR_SLOTS(slot16, slot17, slot18, slot19); FOUR_SLOTS(slot20, slot21, slot22, slot23); FOUR_SLOTS(slot24, slot25, slot26, slot27); FOUR_SLOTS(slot28, slot29, slot30, slot31); FOUR_SLOTS(slot32, slot33, slot34, slot35); FOUR_SLOTS(slot36, slot37, slot38, slot39); FOUR_SLOTS(slot40, slot41, slot42, slot43); virtual u8 v44() const;
};

struct X {
    FOUR_SLOTS(slot0, slot1, slot2, slot3);
    FOUR_SLOTS(slot4, slot5, slot6, slot7);
    FOUR_SLOTS(slot8, slot9, slot10, slot11);
    FOUR_SLOTS(slot12, slot13, slot14, slot15);
    FOUR_SLOTS(slot16, slot17, slot18, slot19);
    FOUR_SLOTS(slot20, slot21, slot22, slot23);
    FOUR_SLOTS(slot24, slot25, slot26, slot27);
    FOUR_SLOTS(slot28, slot29, slot30, slot31);
    FOUR_SLOTS(slot32, slot33, slot34, slot35);
    FOUR_SLOTS(slot36, slot37, slot38, slot39);
    FOUR_SLOTS(slot40, slot41, slot42, slot43);
    FOUR_SLOTS(slot44, slot45, slot46, slot47);
    FOUR_SLOTS(slot48, slot49, slot50, slot51);
    FOUR_SLOTS(slot52, slot53, slot54, slot55);
    FOUR_SLOTS(slot56, slot57, slot58, slot59);
    FOUR_SLOTS(slot60, slot61, slot62, slot63);
    FOUR_SLOTS(slot64, slot65, slot66, slot67);
    FOUR_SLOTS(slot68, slot69, slot70, slot71);
    FOUR_SLOTS(slot72, slot73, slot74, slot75);
    FOUR_SLOTS(slot76, slot77, slot78, slot79);
    virtual void slot80();
    virtual void slot81();
    virtual u8 v82(const Character *);
    virtual void v83(const Character *, float);
};

#undef FOUR_SLOTS


struct XZ {
    float x, z;

    XZ(float a, float b) : x(a), z(b) {}
};

struct Entry {
    X *object;
    V3 x4;
    char p10[4];
    float bottom, height;
};

struct GridElement {
    char p0[0x44];
    Entry *entries;
    u32 cylinder_count;
    char p4c[8];
    u32 start[4];
    u32 kind4_start;
};

extern "C" u8 SweptCircle_Clip(const V3 *, const XZ *, XZ *, const float *);

static inline u8 overlapsHeight(const Entry *entry, float y, const V3 *out)
{
    u8 result;
    if (y < entry->bottom && out->y < entry->bottom)
        result = 0;
    else if (y > entry->bottom + entry->height && out->y > entry->bottom + entry->height)
        result = 0;
    else
        result = 1;
    return result;
}

extern "C" int GridElement_ClipMoveToCylinders(GridElement *table, const Character *w, const V3 *p, V3 *out, float r)
{
    Entry *base;
    u32 end, start;
    Entry *entry;
    u32 i;

    XZ a(p->x, p->z);
    XZ b(out->x, out->z);
    int k = 3;
    if (w->flags234.b0) k = 2;
    start = table->start[k];
    if (((const CharacterCalls *)w)->v44()) end = table->cylinder_count;
    else end = table->kind4_start;

    base = table->entries;
    float y = p->y;
    for (i = start; i < end; ++i) {
        entry = &base[i];
        if (overlapsHeight(entry, y, out) && !entry->object->v82(w) &&
            SweptCircle_Clip(&entry->x4, &a, &b, &r)) {
            entry->object->v83(w, 1.0f);
            out->x = b.x;
            out->z = b.z;
            return 1;
        }
    }
    return 0;
}
