/* as_character_orders.h - the orders of character_orders.h under the names Shared_Order_Kick and Shared_Order_PullLever, for the source of a constructor,
 * which has to keep the C++ class. Included at the END of such a source, followed by SAME_LAYOUT (include/shared/as_shared.h). */
#ifndef MATCH_AS_CHARACTER_ORDERS_H
#define MATCH_AS_CHARACTER_ORDERS_H

#include "include/shared/as_shared.h"
#define Order_Kick Shared_Order_Kick
#define Order_PullLever Shared_Order_PullLever
#include "match/character_orders.h"
#undef Order_Kick
#undef Order_PullLever

#endif
