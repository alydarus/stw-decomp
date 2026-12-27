/* EntityManager_trigger @ 80066f40 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
#include "include/shared/limits.h"
struct EntV { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual void v4(void *); };
struct Player { char pad[0x233]; u8 f233; };
extern "C" {
extern char D_8038D3C8[];
extern char sda13_m7708;
void EntityManager_queue_trigger(char *, int, void *);
bool GameState_BlocksTriggers(char *);
}
struct Mgr { char pad0[9]; u8 f9; char pad1[2]; EntV **tab; char pad2[ENTITY_MANAGER_AT(0x3ed0) - 0x10]; u8 f3ed0, f3ed1, f3ed2; };
extern "C" void EntityManager_trigger(Mgr *m, int idx, void *arg) {
    if (idx != 0) {
        Player *p = *(Player **)&sda13_m7708;
        if (!((p->f233 >> 6) & 1)) {
            switch (GameState_BlocksTriggers(D_8038D3C8)) {
            case 0:
                if (m->f3ed2 != 0 && m->f9 != 0) {
                    if (m->f3ed0 != 0) EntityManager_queue_trigger((char *)m, idx, arg);
                    else m->tab[idx]->v4(arg);
                }
                break;
            }
        }
    }
}
