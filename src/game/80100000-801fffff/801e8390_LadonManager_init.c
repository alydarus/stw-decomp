/* LadonManager_init @ 801e8390  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim24:1) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ent_classes.h"
/* LadonManager reset; the message fields are the ones 801e8f80 writes and 801e93f8 reads */
void Entity_add_to_update_list(void *);
void LadonManager_init(LadonManager *manager) {
    manager->message_type = 0;
    manager->unread_b80 = 8;
    manager->flags34.b1 = 0;
    manager->unread_ba4 = 0.0f;
    manager->message_arg = 0;
    manager->flags34.b0 = 0;
    manager->flags34.b3 = 0;
    manager->flags34.b4 = 0;
    manager->decay = -1;
    manager->never_set = -1;
    Entity_add_to_update_list(manager);
}
