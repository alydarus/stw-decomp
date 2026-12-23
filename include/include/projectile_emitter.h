/* Projectile emitters of projectiles.cpp. Layout from the constructor 801bb320 (Emitter there): a sprite pool, then the
 * projectiles, the list of the flying ones (+0x18) and the launch constants; each kind has its own Update (vtable slot
 * +0x08, installed by 801bb320). 801b2d58 and its siblings return finished projectiles to +0x14 and count +0x1c down.
 * The nine groups of the manager 803c76ec are cleared by 801b9844 and updated by 801bad00. */
#ifndef STW_PROJECTILE_EMITTER_H
#define STW_PROJECTILE_EMITTER_H

struct Sprite;
struct Projectile;

typedef struct SpritePool {
    unsigned count;
    int kind;
    unsigned used;          /* sprites written this frame */
    struct Sprite *sprites;
} SpritePool;

#ifdef __cplusplus
struct ProjectileEmitter : SpritePool {
    Projectile *items;
    Projectile *free;
    Projectile *list;       /* the flying ones */
    int live;
    int size;
    float life;
    float gravity;
    virtual void Update();
};
#endif

#endif
