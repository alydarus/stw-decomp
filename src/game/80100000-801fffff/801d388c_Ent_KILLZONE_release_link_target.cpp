// Ent_KILLZONE_release_link_target @ 801d388c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean, named rewrite of the machine-tuned catalogued source (same family as 801d4394/801d45fc).
// Stops voice q: voices queued behind it on the same sound move up one priority step and restart, the
// sound's user count drops, and q's player (virtual play or channel Ent_SHOOTER_set_target) is silenced.
// Evidence: the DOL itself has both play/channel call pairs (id and literal 0) twice over, one per pos argument.
// Evidence (grey): find loop compares cmplw r0(key), r4(id); only a named key local gives that order and
// colour (element pointer: 7 REG; plain compare in either order: 1 REG).
/* 801d4bd8..e0 writes the id, pitch and position through the channel pointer. The sound lookup requires a registered id (801d3b00..04). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

struct Player { virtual void play(Character *id, void *pos, f32 pitch); };
struct Channel;
struct Voice {
    Character *owner;
    Character *sound;
    Player *player;
    Channel *channel;
    char p10[0x18 - 0x10];
    Character *last_sound;
    char p1c;
    u8 priority;
};
struct Sound { Character *id; char p4[0xa - 4]; u8 users; char pb; };
struct Ent_KILLZONE {
    char p0[0x46];
    u8 base_priority;
    char p47;
    f32 range;
    char pos[KILLZONE_LINKS - 0x4c];
    Voice **voices;
    u32 voice_count;
    char p30c[KILLZONE_TARGETS - (KILLZONE_LINKS + 8)];
    Sound *sounds;
    u32 sound_count;
};

extern "C" void Ent_SHOOTER_set_target(Channel *channel, Character *id, void *pos, f32 pitch);
extern "C" void Ent_SHOOTER_clear_target(Channel *channel);

static inline void promote(Voice *v, Character *id, void *pos, f32 pitch, u8 base)
{
    u8 prio = v->priority - 1;
    v->sound = id;
    v->priority = prio;
    if (prio > base) pitch = 0.25f * (f32)(prio - base) + 1.0f;
    if (v->player) {
        if (id) {
            if (v->owner && id != v->last_sound) v->owner->failed_count = 0;
            v->player->play(id, pos, pitch);
        } else {
            v->player->play(0, pos, pitch);
        }
    } else {
        if (id) Ent_SHOOTER_set_target(v->channel, id, pos, pitch);
        else Ent_SHOOTER_set_target(v->channel, 0, pos, pitch);
    }
}

static inline Sound *find_sound(Ent_KILLZONE *m, Character *id)
{
    u32 i;
    for (i = 0; i < m->sound_count; i++) {
        Character *key = m->sounds[i].id;
        if (key == id) return &m->sounds[i];
    }
    return 0;
}

extern "C" void Ent_KILLZONE_release_link_target(Ent_KILLZONE *m, Voice *q, u8 keep)
{
    if (q->sound) {
        u32 i;
        for (i = 0; i < m->voice_count; i++) {
            Voice *v = m->voices[i];
            Character *id = q->sound;
            if (v->sound == id && v->priority > q->priority) {
                f32 pitch = 0.0f;
                if (m->range > pitch) promote(v, id, m->pos, pitch, m->base_priority);
                else promote(v, id, 0, pitch, m->base_priority);
            }
        }
        find_sound(m, q->sound)->users--;
        if (keep && q->sound) q->last_sound = q->sound;
        if (q->player) q->player->play(0, 0, 0.0f);
        else Ent_SHOOTER_clear_target(q->channel);
        q->sound = 0;
    }
}
