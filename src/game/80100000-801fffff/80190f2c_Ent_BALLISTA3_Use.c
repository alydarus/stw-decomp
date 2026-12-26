/* 80190f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_Use */
#include "match/ctx.h"
/* Names: hidden and occupant as in Ent_BALLISTA3_CanUse 80190fb8 */
typedef unsigned char u8;
typedef struct { char p[0x20]; void *occupant; } Order_UseBallista;
typedef struct { char p[0x194]; Order_UseBallista *child; char q[0x1b1 - 0x198]; u8 hidden; } Ballista3;
extern u8 Entity_is_enabled(Ballista3 *);
extern void Ent_BALLISTA3_Mount(Ballista3 *, void *);
extern void Ent_BALLISTA3_Dismount(Ballista3 *, void *);
extern u8 Ent_BALLISTA3_IsEmpty(Ballista3 *);
void Use__13Ent_BALLISTA3FP15EntityInterfaceUc(Ballista3 *ballista, void *user) {
    if (Entity_is_enabled(ballista)) {
        if (!ballista->hidden) {
            switch (Ent_BALLISTA3_IsEmpty(ballista)) {
            case 0: {
                void *occupant = ballista->child->occupant;
                if (occupant == 0) Ent_BALLISTA3_Mount(ballista, user);
                else if (occupant == user) Ent_BALLISTA3_Dismount(ballista, user);
            }
            }
        }
    }
}
