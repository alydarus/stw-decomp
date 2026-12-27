/* Ent_INFOTEXT_LABELLED_EnabledChanged @ 801d134c  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   infotext: the ET_INFOTEXT_LABELLED object; its slots +0x10 and +0x1c..+0x28 (801d1168, 801d128c..801d12ec) call this.
   active: +0x1c is the byte 80066840 / 800668a0 set and clear. messages / text_pair: 800cdef4 and 800d12b4 are the methods
   that take a text off again, on the same two members of the object at sda13_m7504. */
#include "match/ctx.h"

typedef struct {
    char p0[0x1c];
    u8 active;
    char p1d[3];
    void *text;
    u32 frame;
    u32 frames;
    u8 as_text_pair;
} Ent_INFOTEXT_LABELLED;
typedef struct { char p0[0x158]; } Messages;
typedef struct { char p0[0x14]; } TextPair;
typedef struct {
    char p0[0x1ac8];
    Messages messages;
    TextPair text_pair;
} Display;

extern Display *sda13_m7504;
extern u8 Entity_is_enabled_with_parents(Ent_INFOTEXT_LABELLED *infotext);
extern void Entity_add_to_update_list(Ent_INFOTEXT_LABELLED *infotext);
extern void Entity_remove_from_update_list(Ent_INFOTEXT_LABELLED *infotext);
extern void Show__8MessagesFPCciUif(Messages *messages, void *text, int kind, u32 priority, f32 time);
extern void Remove__8MessagesFPCci(Messages *messages, void *text, int kind);
extern void TextPair_Show(TextPair *pair, void *text, int);
extern void Hide__8TextPairFv(TextPair *pair);

void Ent_INFOTEXT_LABELLED_EnabledChanged(Ent_INFOTEXT_LABELLED *infotext) {
    if (Entity_is_enabled_with_parents(infotext) != 0 && infotext->active == 0) {
        infotext->frame = 0;
        Entity_add_to_update_list(infotext);
        if (infotext->as_text_pair != 0) {
            TextPair_Show(&sda13_m7504->text_pair, infotext->text, 1);
            return;
        }
        Show__8MessagesFPCciUif(&sda13_m7504->messages, infotext->text, 0, 0, 0.0f);
        return;
    }
    if (Entity_is_enabled_with_parents(infotext) == 0 && infotext->active != 0) {
        Entity_remove_from_update_list(infotext);
        if (infotext->as_text_pair != 0) {
            Hide__8TextPairFv(&sda13_m7504->text_pair);
            return;
        }
        Remove__8MessagesFPCci(&sda13_m7504->messages, infotext->text, 0);
    }
}
