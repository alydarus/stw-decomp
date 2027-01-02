/* 801b3940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Axes_RemoveFinished; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Once a frame: takes the axes that have ended their flight out of the list of the flying ones. What becomes of an axe depends on its state: it
   stays stuck in the world, is carried along by the character it hit, or is only given back to the free list.
   Names: incoming (+0x5fd) is raised by 80040aac for the target of a new projectile; failed_count (+0x5fe) as in 801d3c24; projectile, emitter and
   sound as in the constructor 801bb320 of the same file. States: 801b1948, 801b1e84 and Projectile_CheckWorld (in 801bb320). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
#include "include/sound.h"
struct Projectile;
#define V(n) virtual void d##n();
struct Unit {       /* an entity with call 42 of its class table named */
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41)
    virtual Character *GetCharacter();
};
#undef V
struct Projectile {
    float x, y, z;
    char p0[0x30 - 0xc];
    Projectile *next, *previous;
    char p38[4];
    float pitch;
    Unit *owner;                /* who shot or threw it */
    Character *unit;            /* whom it is meant for */
    char p48[0x4c - 0x48];
    FxHandle sound;
    FxHandle *sound2;
    char p60[0x64 - 0x60];
    u8 alt : 1, r64 : 4, landed : 1, r64b : 2;
    char p65[0x68 - 0x65];
    int state;
    char p6c[0x70 - 0x6c];
    int effect;
    s8 light;                   /* -1 none */
};
/* Projectile::state once the flight is over */
enum {
    HIT_GROUND = 3, HIT_WALL = 4,
    HIT_CHARACTER = 5, HIT_MOVING_CHARACTER = 6,
    GONE = 7,                   /* broken or turned away: nothing stays behind */
    LEFT_LEVEL = 8              /* more than 320 units from the middle */
};
struct ProjectileEmitter {
    char p0[0x24];
    Projectile *free, *list;
    int live;
    char p30[0x44 - 0x30];
    char stuckPool[0x14];       /* those that stay in the world */
    char attached[4];           /* those that stay in a character (801b75b4) */
};
extern char D_8038d9e0[];          /* the light of the scene */
extern void *sda13_m6a54;
extern int sda_m6948;         /* projectiles in flight */
extern int sda13_m7538;
extern char *sda13_m69c0;
void WorldEffects_StartSejanusFireballExplosion(void *, Projectile *, int);
extern "C" {
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
void Lights_TurnOff(void *, s8);
u8 SoundVoice_IsPlaying(SoundVoice *);
void FxHandle_stop(FxHandle *);
void SoundSystem_PlayAt(int, Projectile *, int);
void Grid_Blast(void *, Projectile *, float, int, V3 *, int, void *, int);
}
static inline u8 IsPlaying(FxHandle *sound) {
    u8 playing;
    if (!sound->active) {
        playing = 0;
    } else if (sound->channel) {
        SoundVoice *voice = sound->channel->voice;
        void *sample = sound->sample;
        playing = 0;
        if (sound == voice->owner && sample == voice->sample) {
            if (voice->delay != 0 || (voice->ax != 0 && SoundVoice_IsPlaying(voice))) playing = 1;
        }
    } else {
        playing = 0;
    }
    return playing;
}
static inline u8 IsStuckInWorld(int state) {
    u8 stuck = 0;
    if (state == HIT_GROUND || state == HIT_WALL) stuck = 1;
    return stuck;
}
/* ends the fire, the light and the sounds, and moves the projectile from the flying ones to the free ones */
static inline void Release(ProjectileEmitter *emitter, Projectile *shot) {
    void *lights = D_8038d9e0 + 0x14;
    Character *target;
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, shot->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &shot->effect, 1);
    if (shot->light != -1) {
        Lights_TurnOff(lights, shot->light);
        shot->light = -1;
    }
    target = shot->unit;
    if (target && target->incoming) target->incoming--;
    if (shot->previous == 0) {
        if (shot->next) {
            emitter->list = shot->next;
            emitter->list->previous = 0;
        } else {
            emitter->list = 0;
        }
    } else {
        shot->previous->next = shot->next;
        if (shot->next) shot->next->previous = shot->previous;
    }
    if (shot->sound.def && IsPlaying(&shot->sound)) FxHandle_stop(&shot->sound);
    if (shot->sound2 && shot->sound2->def && IsPlaying(shot->sound2)) FxHandle_stop(shot->sound2);
    shot->landed = 0;
    sda_m6948--;
    shot->next = emitter->free;
    emitter->free = shot;
    emitter->live--;
}
extern "C" {
void SpritePool_AddStuckProjectile(void *, Projectile *);
void AttachedProjectiles_Add(void *, Projectile *, int);
}
extern "C" void Axes_RemoveFinished(ProjectileEmitter *emitter) {
    Projectile *next;
    Projectile *shot;

    next = emitter->list;
    while (next) {
        int state;
        shot = next;
        next = shot->next;
        state = shot->state;
        if (IsStuckInWorld(state)) {
            Release(emitter, shot);
            shot->pitch = -0.78539819f;     /* -45 degrees */
            SpritePool_AddStuckProjectile(emitter->stuckPool, shot);
        } else if (state == HIT_CHARACTER) {
            Release(emitter, shot);
            shot->pitch = -0.78539819f;     /* -45 degrees */
            AttachedProjectiles_Add(emitter->attached, shot, 0);      /* where it went in */
        } else if (state == HIT_MOVING_CHARACTER) {
            Release(emitter, shot);
            shot->pitch = -0.78539819f;     /* -45 degrees */
            AttachedProjectiles_Add(emitter->attached, shot, 1);      /* at the bone itself */
        } else if (state == GONE) {
            Release(emitter, shot);
        } else if (state == LEFT_LEVEL) {
            if (shot->unit && shot->owner->GetCharacter()) {
                /* counted against the shooter when the shot is no further from him than the target */
                Character *target = shot->unit;
                Character *shooter = shot->owner->GetCharacter();
                float targetZ, targetX, shotZ, shotX;
                targetX = shooter->pos.x - target->pos.x;
                shotX = shooter->pos.x - shot->x;
                targetZ = shooter->pos.z - target->pos.z;
                shotZ = shooter->pos.z - shot->z;
                if (targetX * targetX + targetZ * targetZ >= shotX * shotX + shotZ * shotZ) shooter->failed_count++;
            }
            Release(emitter, shot);
        }
    }
}
