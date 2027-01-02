/* 80133f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ArchiIdleModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 801340a8 saves the type 2 payload at +0x3c (checked by 80133144).
 * GC 801265e4 validates the uid at Navigator +0x84 against +0x80. GC
 * 8012b608 restores its state at +0xa4. Message layout follows MsgSlot
 * and CombatManager in shared/combat_manager.h. GC 801341dc..801341fc reports a full
 * ring (802fb328 + 0x172) then writes through a null slot, as in 80133d48. */
#include "match/ctx.h"
#include "match/combat_module.h"
#include "match/target_module.h"
#include "match/message_ring.h"
#include "match/message_types.h"


/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb328
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};


/* TargetModule::mode; what the number does is not known, 8012b608 puts the saved mode back */
enum { MODE_OF_ARCHI = 8 };

/* The idle module of the characters of class ARCHI: a new target makes his target module let go of the old one. The post is CombatManager_Post
 * of match/message_ring.h, written out. */
void ArchiIdleModule_read_notes(CombatModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->manager->ring, 1 << module->module_index); message != 0; message = MsgRing_Next(&module->manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            module->target = message->arg.sender;
            if (module->target) {
                TargetModule *navigator = module->navigator;
                if (navigator->target && (s32)navigator->mode != MODE_OF_ARCHI) {
                    MsgRing *ring;
                    MsgSlot *let_go;
                    s8 i, start;
                    int k;
                    ring = &navigator->manager->ring;

                    if (ring->posted_types & MSG_LET_GO) {
                        for (k = 0; k < 10; k++) {
                            MsgSlot *old = &ring->slot[k];
                            if (!old->is_free && old->type == MSG_LET_GO) {
                                old->is_free = 1;
                                old->type = 1;
                                old->flag = 0;
                                ring->live--;
                                break;
                            }
                        }
                    }
                    ring->posted_types |= MSG_LET_GO;
                    i = ring->write;
                    start = i;
                    do {
                        let_go = &ring->slot[i];
                        if (let_go->is_free) {
                            let_go->is_free = 0;
                            let_go->flag = 0;
                            let_go->listeners = 0;
                            let_go->type = MSG_LET_GO;
                            ring->live++;
                            ring->write = i + 1;
                            if (ring->write == 10) ring->write = 0;
                            goto posted;
                        }
                        i++;
                        if (i == 10) i = 0;
                    } while (i != start);
                    Debug_Printf(MSG_RING_FULL);
                    Debug_FlushPrint_stub();
                    let_go = NULL;
                posted:
                    let_go->arg.sender = navigator->target;
                    let_go->arg2.kind = 2;       /* only if he is no good any more */
                    let_go->flag = 1;
                }
                navigator->mode = MODE_OF_ARCHI;
                navigator->named_target = 0;
                navigator->owner->health.flags42.b4 = 1;
            }
        }
    }
}
