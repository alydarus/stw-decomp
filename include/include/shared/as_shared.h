/* shared/as_shared.h - the shared classes under the names Shared_Character, Shared_Health ..., for a source that has to keep a struct of its own
 * (a constructor of the class itself, a class with virtual functions and members in one, code that matches only with its own types). It is included at the END of such a source, followed by the comparison with the shared layout:
 *     SAME_LAYOUT(O, AT(O, xc4, Shared_Character, char_type) && AFTER(O, p231, Shared_Character, flags233));
 * When the shared class changes, that source no longer compiles, instead of using old offsets without a warning. */
#ifndef SHARED_AS_SHARED_H
#define SHARED_AS_SHARED_H
#ifndef SHARED_TYPES_H
#define V3 Shared_V3
#define V4 Shared_V4
#define M44 Shared_M44
#define Bits8 Shared_Bits8
#define Entity Shared_Entity
#define AnimPlayer Shared_AnimPlayer
#define ActivityHalf Shared_ActivityHalf
#define ActivityBytes Shared_ActivityBytes
#define ActivityFlags Shared_ActivityFlags
#define ActivityData Shared_ActivityData
#define ActivitySlot Shared_ActivitySlot
#define Activity Shared_Activity
#define AttackGroup Shared_AttackGroup
#define Health Shared_Health
#define PathBody Shared_PathBody
#define MsgSlot Shared_MsgSlot
#define MsgRing Shared_MsgRing
#define CombatManager Shared_CombatManager
#define BattleStats Shared_BattleStats
#define CellLink Shared_CellLink
#define CharacterList Shared_CharacterList
#define FloatList Shared_FloatList
#define ModulePool Shared_ModulePool
#define Character Shared_Character
#define Skeleton Shared_Skeleton
#define AnimClip Shared_AnimClip
#define PlayerProgress Shared_PlayerProgress
#define PowerState Shared_PowerState
#define SpawnDef Shared_SpawnDef
#define Order Shared_Order
#define Cell Shared_Cell
#define Crowd Shared_Crowd
#define Ladder Shared_Ladder
#define CombatModule Shared_CombatModule
#define TargetModule Shared_TargetModule
#define SteeringHelper Shared_SteeringHelper
#define PowerTask Shared_PowerTask
#define BlastEntity Shared_BlastEntity
#undef SHARED_OWN_V3
#undef SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#undef V3
#undef V4
#undef M44
#undef Bits8
#undef Entity
#undef AnimPlayer
#undef ActivityHalf
#undef ActivityBytes
#undef ActivityFlags
#undef ActivityData
#undef ActivitySlot
#undef Activity
#undef AttackGroup
#undef Health
#undef PathBody
#undef MsgSlot
#undef MsgRing
#undef CombatManager
#undef BattleStats
#undef CellLink
#undef CharacterList
#undef FloatList
#undef ModulePool
#undef Character
#undef Skeleton
#undef AnimClip
#undef PlayerProgress
#undef PowerState
#undef SpawnDef
#undef Order
#undef Cell
#undef Crowd
#undef Ladder
#undef CombatModule
#undef TargetModule
#undef SteeringHelper
#undef PowerTask
#undef BlastEntity
#else   /* the source uses some of the shared classes under their own names */
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef Entity Shared_Entity;
typedef AnimPlayer Shared_AnimPlayer;
typedef ActivityData Shared_ActivityData;
typedef ActivitySlot Shared_ActivitySlot;
typedef AttackGroup Shared_AttackGroup;
typedef Health Shared_Health;
typedef PathBody Shared_PathBody;
typedef MsgSlot Shared_MsgSlot;
typedef MsgRing Shared_MsgRing;
typedef CombatManager Shared_CombatManager;
typedef BattleStats Shared_BattleStats;
typedef CellLink Shared_CellLink;
typedef Character Shared_Character;
#endif
/* member at the same offset */
#define AT(Mine, mine, Shared, member) (SHARED_OFFSET(Mine, mine) == SHARED_OFFSET(Shared, member))
/* the byte after a member (used in front of bit fields, which have no address) is where the shared member starts */
#define AFTER(Mine, mine, Shared, member) (SHARED_OFFSET(Mine, mine) + (int)sizeof(((Mine *)0)->mine) == SHARED_OFFSET(Shared, member))
#define SAME_LAYOUT(Mine, same) typedef char SHARED_JOIN(same_layout_, __LINE__)[(same) ? 1 : -1]
#endif
