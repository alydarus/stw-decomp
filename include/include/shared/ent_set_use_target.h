/* ent_set_use_target.h - Ent_SET_USE_TARGET (class table 0x8032FC7C, entity type 21). All functions of the class are declared, in the order of the
 * table (see ent_capacitor.h). The table comes out in the source that defines the first one, Stop (801bebc4). */
#ifndef SHARED_ENT_SET_USE_TARGET_H
#define SHARED_ENT_SET_USE_TARGET_H
#include "include/shared/entity_chain.h"

struct Character;
struct TriggerArea : UpdateListEntity {
    virtual void OnMasterEnable();              /* +1c 801cfbc4 */
    virtual void OnEnable(int);                 /* +24 801cfc08 */
    virtual void reset(int);                    /* +30 801cfc4c */
    virtual ~TriggerArea();                     /* +7c 8014c284 */
    virtual void ResetState();                  /* +94 801cf754 */
    virtual void OnCharacterCross(Character *, u8);    /* +12c */
    virtual void OnProjectile();                /* +130 80156358 */
    virtual void OnExplosion();                 /* +134 8015635c */
};
struct Ent_SET_USE_TARGET : TriggerArea {
    char p20[0x68];
    u32 markerId;    /* number of an entity, or 0 */
    char p8c[0x9c - 0x8c];
    Character *user;
    u32 state;
    char pa4[4];
    EntityInterface *marker;
    virtual void Stop();                        /* +14 801bebc4 */
    virtual void OnMasterEnable();              /* +1c 801befac */
    virtual void OnMasterDisable();             /* +20 801befcc */
    virtual void OnEnable(int);                 /* +24 801befd0 */
    virtual void OnDisable(int);                /* +28 801beff0 */
    virtual void reset(int);                    /* +30 801bf068 */
    virtual void minus(int);                    /* +34 801bf0a8 */
    virtual ~Ent_SET_USE_TARGET();              /* +7c 801bfe14 */
    virtual void vm34();                        /* +88 801be790 */
    virtual u8 *Load(u8 *);                     /* +8c 801bf0d8 */
    virtual u8 *Save(u8 *, int *);              /* +90 801bf11c */
    virtual V *GetPosition();                   /* +98 801bfe9c */
    virtual f32 GetYaw();                       /* +a8 801bfea4 */
    virtual f32 GetUseRadius();                 /* +ac 801bfeac */
    virtual void Use(EntityInterface *, u8);    /* +104 801bea48 */
    virtual u8 CanUse(void *);                  /* +108 801beb48 */
    virtual void Think();                       /* +120 801bebd4 */
    virtual void OnCharacterCross(Character *, u8);    /* +12c 801be9d4 */
};

#endif
