/* Ent_GENERIC_CHAT_MANAGER_Start @ 801d2914  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The final 80066840 call takes this object in r3, as confirmed by its +0x1c active flag test.
   Class: the loader switch of 80067ad0 sends entity type 208 to 80271b20, which builds this class (vtable 803305ac);
   8006901c holds "ET_GENERIC_CHAT_MANAGER" for the same number, and so does the Xbox build.
   vm4: slot +0x10 of that vtable.
   state: 1 "Playing Ambient one liner", 3 "Playing start of conversation", 4 "Playing end of conversation" (texts of 801d29f4,
   801d2df0, 801d2fc4); 2 a pair is chosen (801d2b98); 0 none. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    int state;
    char p28[0x6c - 0x28];
    s8 start_pending;    /* set by 801d2df0 when a conversation starts, cleared by 801d2944 */
} Ent_GENERIC_CHAT_MANAGER;

extern void Entity_add_to_update_list(Ent_GENERIC_CHAT_MANAGER *chat);

void Start__24Ent_GENERIC_CHAT_MANAGERFv(Ent_GENERIC_CHAT_MANAGER *chat) {
    chat->state = 0;
    chat->start_pending = 0;
    Entity_add_to_update_list(chat);
}
