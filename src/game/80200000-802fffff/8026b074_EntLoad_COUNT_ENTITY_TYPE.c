/* EntLoad_COUNT_ENTITY_TYPE @ 8026b074  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x25 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13a630 for 0x25 next to the text "ET_COUNT_ENTITY_TYPE"; the 69 types named in
 * both builds have the same numbers (GC names: 8006901c). squads: 80067ad0 passes the word at +0x54 of its load
 * context as the size of the "squad list". count: the word stored there. The selector at +0x38 is unnamed. */
#include "match/ctx.h"
typedef struct {
    char p0[0x38];
    int x38;
    int count;
} Record;
typedef struct {
    Record *record;
    char p4[0x50];
    int squads;
} LoadContext;

void *fn_8026b074(void *manager, LoadContext *context) {
    Record *record = context->record;
    switch (record->x38) {
    case 0x60:
        context->squads = record->count;
        break;
    }
    return 0;
}
