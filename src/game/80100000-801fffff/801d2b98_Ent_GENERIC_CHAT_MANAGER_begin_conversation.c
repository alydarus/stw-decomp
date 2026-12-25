/* Ent_GENERIC_CHAT_MANAGER_begin_conversation @ 801d2b98  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_GENERIC_CHAT_MANAGER_begin_conversation; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   chat: the ET_GENERIC_CHAT_MANAGER object (its slot +0x120, 801d2944, works on the same state).
   state: 1 "Playing Ambient one liner", 3 "Playing start of conversation", 4 "Playing end of conversation" (texts of 801d29f4,
   801d2df0, 801d2fc4); 2 a pair is chosen (801d2b98); 0 none.
   pair_kind: 0 male and male, 1 male and female, 2 female and female, by the count 801d2df0 and 801d2fc4 use for each.
   Character: +6 uid, +0xc4 char_type. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x20]; int pair_kind; int state; char p28[0x5c - 0x28]; Character *starter; int starter_uid; Character *responder; int responder_uid; } Ent_GENERIC_CHAT_MANAGER;
extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern u8 Entity_is_enabled_with_parents(Character *);
extern void *D_804575a0[];
static inline u8 busy(void)
{
  if (SoundStreams_IsPlaying(3) || SoundStreams_IsStarting(3) || SoundStreams_IsPlaying(2) || SoundStreams_IsStarting(2) || D_804575a0[0]) return 1;
  return 0;
}
static inline void set_pair(Ent_GENERIC_CHAT_MANAGER *chat, Character *a, Character *b)
{
  chat->starter = a;
  if (a) chat->starter_uid = a->uid;
  chat->responder = b;
  if (b) chat->responder_uid = b->uid;
}
int Ent_GENERIC_CHAT_MANAGER_begin_conversation(Ent_GENERIC_CHAT_MANAGER *chat, Character *a, Character *b)
{
  if (chat->state) return 0;
  chat->state = 0;
  if (!busy() && a && b && Entity_is_enabled_with_parents(a) && Entity_is_enabled_with_parents(b)) {
    u8 ka = 0, kb = 0;
    switch (a->char_type) {
    case 0x17: case 0x21: case 0x4a: ka = 1;
    }
    switch (b->char_type) {
    case 0x17: case 0x21: case 0x4a: kb = 1;
    }
    chat->starter = 0;
    chat->responder = 0;
    if (ka && kb) {
      chat->state = 0;
      return 0;
    }
    if (ka && !kb) {
      set_pair(chat, a, b);
      chat->pair_kind = 1;
    } else if (!ka && kb) {
      set_pair(chat, b, a);
      chat->pair_kind = 1;
    } else if (!ka && !kb) {
      set_pair(chat, a, b);
      chat->pair_kind = 2;
    } else {
      chat->state = 0;
      return 0;
    }
    chat->state = 2;
    return 1;
  }
  return 0;
}
