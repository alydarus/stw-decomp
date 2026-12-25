/* character_kind_classes.h - C++ view of the "kind" classes of character_kind.h, with their virtual functions.
 * AI-generated (alydarus: Claude Opus 5.6).
 * CharacterKind (constructor 8008e79c) has five one-function interfaces with their tables at +0x2c .. +0x3c and its own
 * table at +0x50. Every class table shows which function each interface leads to: its entries subtract 0x2c .. 0x3c from
 * the object and jump to the slots +0x54 .. +0x64 (NemesisKind: 80098b68..80098b88 to 80091d1c 800920d4 800920d8 80091c78 80091ca4).
 * Slot names from the matched functions of these classes; slots without evidence are named by their offset. vf50 takes
 * over a character that is already set up (80098088). */
#ifndef MATCH_CHARACTER_KIND_CLASSES_H
#define MATCH_CHARACTER_KIND_CLASSES_H

#include "match/ctx.h"

/* the characters of one kind are linked through +0x604 and +0x608 */
struct Character {
    char p0[0x604];
    Character *previous;
    Character *next;
};

struct CharacterList {
    Character *first;
    Character *last;
    u32 count;    /* compared unsigned at 80094a28 */
    void Append(Character *c) {
        if (first == 0) {
            last = c;
            first = c;
            c->next = 0;
            c->previous = 0;
        } else {
            last->next = c;
            c->previous = last;
            c->next = 0;
            last = c;
        }
        count++;
    }
    void Unlink(Character *c) {
        if (c->previous) c->previous->next = c->next;
        if (c->next) c->next->previous = c->previous;
        if (c == first) first = c->next;
        if (c == last) last = c->previous;
        c->next = 0;
        c->previous = 0;
        count--;
    }
};

struct SkeletonTable {
    void *skeletons[10];
    u8 skeleton_count;
};
struct KindInterface1 { virtual void Draw() = 0; };
struct KindInterface2 { virtual void DrawShadow() = 0; };
struct KindInterface3 { virtual void vf5c() = 0; };
struct KindInterface4 { virtual void UpdateAll() = 0; };
struct KindInterface5 { virtual void vf64() = 0; };

/* class table 0x80316c4c */
struct CharacterKind : SkeletonTable, KindInterface1, KindInterface2, KindInterface3, KindInterface4, KindInterface5 {
    f32 size[3];
    u8 x4c, stone;
    virtual ~CharacterKind();
    virtual void Add(Character *) = 0;       /* +48 */
    virtual void Remove(Character *) = 0;    /* +4c */
    virtual void AddExisting(Character *) = 0;      /* +50 */
};

#endif
