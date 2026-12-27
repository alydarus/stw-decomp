/* 801b1948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_UpdateCollisions; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bb320 includes 801b2500 with the same Projectile, Sound and Voice layouts.
 * 801b86f8 stores the index from 80194e68 at +0x70, released here by 80194014.
 * GC 801b1a2c and 801b1acc test the low byte from 801b1d40 and 80264810.
 * 801b1bb0 tests the low byte of the integer returned by 80194268. */
//CPP
#include "match/ctx.h"

struct EffectTable;
#include "include/sound.h"
struct V4 { float x, y, z, w; };
struct Projectile {
    V4 pos, vel, prev;
    Projectile *next;
    char p34[0x4c - 0x34];
    FxHandle sound;
    FxHandle *sound2;
    int kind;
    u8 alt : 1, b40 : 1, r64 : 3, landed : 1, r64b : 2;
    char p65[3];
    int state;
    char p6c[4];
    int effect;
};
struct Emitter {
    char p0[0x18];
    Projectile *list;
};

extern EffectTable *sda13_m6a54;
extern char *sda13_m7538;
extern "C" {
int SpriteEffectsManager_IsValidHandle(EffectTable *, int);
void SpriteEffectsManager_StopEffect(EffectTable *, int *, int);
u8 SoundVoice_IsPlaying(SoundVoice *);
void FxHandle_stop(FxHandle *);
u8 Projectile_CheckCharacters(Projectile *, void *, int);
void Projectile_CheckWorld(Projectile *, void *);
void GridElement_missile_triggers(void *, Projectile *);
}

static inline u8 Valid(FxHandle *sound)
{
    u8 ok;
    if (!sound->active) {
        ok = 0;
    } else if (sound->channel) {
        SoundVoice *voice = sound->channel->voice;
        void *id = sound->sample;
        ok = 0;
        if (sound == voice->owner && id == voice->sample) {
            if (voice->delay || (voice->ax && SoundVoice_IsPlaying(voice)))
                ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}

static inline void Drop(Projectile *shot)
{
    if (shot->sound.def && Valid(&shot->sound))
        FxHandle_stop(&shot->sound);
    if (shot->sound2 && shot->sound2->def && Valid(shot->sound2))
        FxHandle_stop(shot->sound2);
    shot->landed = 0;
}

extern "C" void ProjectileEmitter_UpdateCollisions(Emitter *emitter, int w)
{
    char *cell;
    Projectile *shot;

    for (shot = emitter->list; shot; shot = shot->next) {
        if (shot->pos.x < -320.0f) shot->state = 8;
        else if (shot->pos.x > 320.0f) shot->state = 8;
        if (shot->pos.z < -320.0f) shot->state = 8;
        else if (shot->pos.z > 320.0f) shot->state = 8;
        if (shot->state == 0) {
            cell = sda13_m7538 + ((u32)(int)(320.0f + shot->pos.x) >> 4) * 0x2a80
                                  + ((u32)(int)(320.0f + shot->pos.z) >> 4) * 0x110;
            if (!Projectile_CheckCharacters(shot, cell, w))
                Projectile_CheckWorld(shot, cell);
            if (shot->state != 0) {
                if (shot->state != 1 && shot->state != 2)
                    Drop(shot);
                if (shot->effect != -1 && (u8)SpriteEffectsManager_IsValidHandle(sda13_m6a54, shot->effect))
                    SpriteEffectsManager_StopEffect(sda13_m6a54, &shot->effect, 1);
                GridElement_missile_triggers(cell, shot);
            }
        } else {
            Drop(shot);
        }
    }
}
