/* 80204da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopAll__10AnimSoundsFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* game_sound_character_anim.cpp: the sounds that belong to the animations of a character */
struct Character;
struct Sound {
    virtual ~Sound();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();    /* named after its table slot */
};
struct SoundEntry {
    Sound *sound;
    int animation;
    ~SoundEntry() {
        if (sound) {
            delete sound;
            sound = 0;
        }
    }
};
struct SoundNode {
    SoundEntry entry;
    SoundNode *previous, *next;
};
struct SoundList {
    SoundNode *first, *last;
    ~SoundList() { Clear(); }
    void Clear() {
        while (first) {
            last = first->next;
            delete first;
            first = last;
        }
        first = 0;
        last = 0;
    }
};
struct AnimSounds {
    Character *owner;
    u8 flags;
    Sound *playing;
    SoundList sounds;
    int x14, x18;    /* cleared in 80204a78 */
    void StopAll();
};
void AnimSounds::StopAll() {
    for (SoundNode *n = sounds.first; n; n = n->next) {
        if (n->entry.sound) n->entry.sound->v1c();
    }
}
