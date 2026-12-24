/* as_ent_classes.h - the classes of ent_classes.h under the names Shared_Ent_CAMERA ..., for the source of a constructor, which has to keep the
 * C++ class with its virtual functions. Included at the END of such a source, followed by
 *     SAME_SIZE(Ent_CAMERA, Shared_Ent_CAMERA);
 * When a member is added to only one of the two, that source no longer compiles, instead of building the object in too small a block. */
#ifndef MATCH_AS_ENT_CLASSES_H
#define MATCH_AS_ENT_CLASSES_H

#ifndef SHARED_TYPES_H
#include "include/shared/as_shared.h"
#define Entity Shared_Entity
#define Bits8 Shared_Bits8
#endif
#define ListedEntity Shared_ListedEntity
#define AreaEntity Shared_AreaEntity
#define OrderEntity Shared_OrderEntity
#define SquadOrderEntity Shared_SquadOrderEntity
#define Ent_CHARACTER_GROUP Shared_Ent_CHARACTER_GROUP
#define Ent_CHARACTER Shared_Ent_CHARACTER
#define Ent_CHARACTER_ZONE Shared_Ent_CHARACTER_ZONE
#define Ent_SPAWNER Shared_Ent_SPAWNER
#define RefillSpawner Shared_RefillSpawner
#define Ent_MAN_COUNTER Shared_Ent_MAN_COUNTER
#define Ent_HEALTH_MONITOR Shared_Ent_HEALTH_MONITOR
#define Ent_BOSS_MONITOR Shared_Ent_BOSS_MONITOR
#define Ent_ACT_CHANGE_ALLIANCE Shared_Ent_ACT_CHANGE_ALLIANCE
#define Ent_ACT_TOGGLE_VIP Shared_Ent_ACT_TOGGLE_VIP
#define Ent_ACT_HURT Shared_Ent_ACT_HURT
#define SquadManager Shared_SquadManager
#define Ent_ACT_ANIMATE Shared_Ent_ACT_ANIMATE
#define Ent_ACT_PATROL Shared_Ent_ACT_PATROL
#define Ent_ACT_CIVILIAN_PATROL Shared_Ent_ACT_CIVILIAN_PATROL
#define Ent_ACT_CIVILIAN_PANIC Shared_Ent_ACT_CIVILIAN_PANIC
#define Ent_ACT_USE Shared_Ent_ACT_USE
#define Ent_ACT_MURDER Shared_Ent_ACT_MURDER
#define Ent_ACT_RESURRECT Shared_Ent_ACT_RESURRECT
#define Ent_ACT_PURSUE Shared_Ent_ACT_PURSUE
#define Ent_ACT_KILLZONE Shared_Ent_ACT_KILLZONE
#define Ent_ACT_KILLZONE_BALLISTA3 Shared_Ent_ACT_KILLZONE_BALLISTA3
#define Ent_ACT_GUARD Shared_Ent_ACT_GUARD
#define Ent_REPOSITION_CHARACTER Shared_Ent_REPOSITION_CHARACTER
#define Ent_ACT_JUMP_TO Shared_Ent_ACT_JUMP_TO
#define Ent_ACT_CELEBRATE Shared_Ent_ACT_CELEBRATE
#define Ent_ACT_ATTACK_INANIMATE Shared_Ent_ACT_ATTACK_INANIMATE
#define Ent_ACT_PATHFIND_TO_POINT Shared_Ent_ACT_PATHFIND_TO_POINT
#define Ent_ACTIVITY_SPAWN_ZOMBIE Shared_Ent_ACTIVITY_SPAWN_ZOMBIE
#define Ent_ACTIVITY_SPAWN_ARES_CLONE Shared_Ent_ACTIVITY_SPAWN_ARES_CLONE
#define Ent_ACT_CHANGE_CHARACTER Shared_Ent_ACT_CHANGE_CHARACTER
#define Ent_ACT_DETECT_DAMAGE Shared_Ent_ACT_DETECT_DAMAGE
#define ActLadon Shared_ActLadon
#define ActRideLadon Shared_ActRideLadon
#define Ent_SQUAD_ACT_ATTACK Shared_Ent_SQUAD_ACT_ATTACK
#define Ent_SQUAD_ACT_PATROL Shared_Ent_SQUAD_ACT_PATROL
#define Ent_HYDRA_TRIPWIRE Shared_Ent_HYDRA_TRIPWIRE
#define Ent_CA_ZONE Shared_Ent_CA_ZONE
#define Ent_FLAMMABLE_AREA Shared_Ent_FLAMMABLE_AREA
#define AreaTargets Shared_AreaTargets
#define Ent_TARGET_ACQUIRE_AREA Shared_Ent_TARGET_ACQUIRE_AREA
#define Ent_FORMATION_AREA Shared_Ent_FORMATION_AREA
#define Ent_SET_USE_TARGET Shared_Ent_SET_USE_TARGET
#define Ent_HURT Shared_Ent_HURT
#define Ent_SPATIAL_TRIGGER Shared_Ent_SPATIAL_TRIGGER
#define Ent_COUNTER_AREA Shared_Ent_COUNTER_AREA
#define Ent_BALLISTA3 Shared_Ent_BALLISTA3
#define Ent_POSITION_MARKER Shared_Ent_POSITION_MARKER
#define Ent_LADDER_POSITION_MARKER Shared_Ent_LADDER_POSITION_MARKER
#define Ent_USE_PACKAGE Shared_Ent_USE_PACKAGE
#define Ent_CAMERA Shared_Ent_CAMERA
#define Ent_FLIPBOOK Shared_Ent_FLIPBOOK
#define Ent_EXPLOSION Shared_Ent_EXPLOSION
#define Ent_SAMPLED_EFFECT Shared_Ent_SAMPLED_EFFECT
#define Ent_TORCH Shared_Ent_TORCH
#define Ent_COLLISION Shared_Ent_COLLISION
#define Ent_HEAT_HAZE_EFFECT Shared_Ent_HEAT_HAZE_EFFECT
#define Ent_ANIMATION Shared_Ent_ANIMATION
#define Ent_CAMERA_SHAKE Shared_Ent_CAMERA_SHAKE
#define Ent_ANIMATED_CAMERA_DATA Shared_Ent_ANIMATED_CAMERA_DATA
#define Ent_SOUND_INSTANCE Shared_Ent_SOUND_INSTANCE
#define Ent_APPLY_EFFECT_TO_CHARACTER Shared_Ent_APPLY_EFFECT_TO_CHARACTER
#define Ent_RADAR_PULSE Shared_Ent_RADAR_PULSE
#define Ent_LIGHTSOURCE Shared_Ent_LIGHTSOURCE
#define Ent_ARES_FIREBALL Shared_Ent_ARES_FIREBALL
#define Ent_HEALTH_BAR Shared_Ent_HEALTH_BAR
#define Ent_KILL_O_METER Shared_Ent_KILL_O_METER
#define Ent_INFOTEXT_LABELLED Shared_Ent_INFOTEXT_LABELLED
#define Ent_VOICEOVER Shared_Ent_VOICEOVER
#define Ent_GENERIC_CHAT_MANAGER Shared_Ent_GENERIC_CHAT_MANAGER
#define Ent_FADE_OUT Shared_Ent_FADE_OUT
#define Ent_FADE_IN Shared_Ent_FADE_IN
#define Ent_NEG_PICKUP Shared_Ent_NEG_PICKUP
#define Ent_AUTO_PICKUP_GENERATOR Shared_Ent_AUTO_PICKUP_GENERATOR
#define Ent_AUTO_PICKUP_DROP_MARKER Shared_Ent_AUTO_PICKUP_DROP_MARKER
#define Ent_ACQUIRE_WEAPON Shared_Ent_ACQUIRE_WEAPON
#define Ent_EXPERIENCE Shared_Ent_EXPERIENCE
#define Ent_PROPERTY_CHANGE Shared_Ent_PROPERTY_CHANGE
#define Ent_PROPERTY_CHANGE_RELAY Shared_Ent_PROPERTY_CHANGE_RELAY
#define Ent_MASTER_MANAGER Shared_Ent_MASTER_MANAGER
#define Ent_ACTIVITY_FORWARDER Shared_Ent_ACTIVITY_FORWARDER
#define Ent_PF_LINKER Shared_Ent_PF_LINKER
#define Ent_CHECKPOINT Shared_Ent_CHECKPOINT
#define Ent_BREAKPOINT Shared_Ent_BREAKPOINT
#define Ent_LIMITER Shared_Ent_LIMITER
#define Ent_SWITCH_LEVEL Shared_Ent_SWITCH_LEVEL
#define LadonManager Shared_LadonManager
#define Ent_FLASH Shared_Ent_FLASH
#define Ent_DREAM_SEQUENCE Shared_Ent_DREAM_SEQUENCE
#define Ent_REMOVE_ALL_CORPSES Shared_Ent_REMOVE_ALL_CORPSES
#define Ent_PLAYER_BLOCK Shared_Ent_PLAYER_BLOCK
#include "match/ent_classes.h"
#undef Entity
#undef Ent_PLAYER_BLOCK
#undef Bits8
#undef ListedEntity
#undef AreaEntity
#undef OrderEntity
#undef SquadOrderEntity
#undef Ent_CHARACTER_GROUP
#undef Ent_CHARACTER
#undef Ent_CHARACTER_ZONE
#undef Ent_SPAWNER
#undef RefillSpawner
#undef Ent_MAN_COUNTER
#undef Ent_HEALTH_MONITOR
#undef Ent_BOSS_MONITOR
#undef Ent_ACT_CHANGE_ALLIANCE
#undef Ent_ACT_TOGGLE_VIP
#undef Ent_ACT_HURT
#undef SquadManager
#undef Ent_ACT_ANIMATE
#undef Ent_ACT_PATROL
#undef Ent_ACT_CIVILIAN_PATROL
#undef Ent_ACT_CIVILIAN_PANIC
#undef Ent_ACT_USE
#undef Ent_ACT_MURDER
#undef Ent_ACT_RESURRECT
#undef Ent_ACT_PURSUE
#undef Ent_ACT_KILLZONE
#undef Ent_ACT_KILLZONE_BALLISTA3
#undef Ent_ACT_GUARD
#undef Ent_REPOSITION_CHARACTER
#undef Ent_ACT_JUMP_TO
#undef Ent_ACT_CELEBRATE
#undef Ent_ACT_ATTACK_INANIMATE
#undef Ent_ACT_PATHFIND_TO_POINT
#undef Ent_ACTIVITY_SPAWN_ZOMBIE
#undef Ent_ACTIVITY_SPAWN_ARES_CLONE
#undef Ent_ACT_CHANGE_CHARACTER
#undef Ent_ACT_DETECT_DAMAGE
#undef ActLadon
#undef ActRideLadon
#undef Ent_SQUAD_ACT_ATTACK
#undef Ent_SQUAD_ACT_PATROL
#undef Ent_HYDRA_TRIPWIRE
#undef Ent_CA_ZONE
#undef Ent_FLAMMABLE_AREA
#undef AreaTargets
#undef Ent_TARGET_ACQUIRE_AREA
#undef Ent_FORMATION_AREA
#undef Ent_SET_USE_TARGET
#undef Ent_HURT
#undef Ent_SPATIAL_TRIGGER
#undef Ent_COUNTER_AREA
#undef Ent_BALLISTA3
#undef Ent_POSITION_MARKER
#undef Ent_LADDER_POSITION_MARKER
#undef Ent_USE_PACKAGE
#undef Ent_CAMERA
#undef Ent_FLIPBOOK
#undef Ent_EXPLOSION
#undef Ent_SAMPLED_EFFECT
#undef Ent_TORCH
#undef Ent_COLLISION
#undef Ent_HEAT_HAZE_EFFECT
#undef Ent_ANIMATION
#undef Ent_CAMERA_SHAKE
#undef Ent_ANIMATED_CAMERA_DATA
#undef Ent_SOUND_INSTANCE
#undef Ent_APPLY_EFFECT_TO_CHARACTER
#undef Ent_RADAR_PULSE
#undef Ent_LIGHTSOURCE
#undef Ent_ARES_FIREBALL
#undef Ent_HEALTH_BAR
#undef Ent_KILL_O_METER
#undef Ent_INFOTEXT_LABELLED
#undef Ent_VOICEOVER
#undef Ent_GENERIC_CHAT_MANAGER
#undef Ent_FADE_OUT
#undef Ent_FADE_IN
#undef Ent_NEG_PICKUP
#undef Ent_AUTO_PICKUP_GENERATOR
#undef Ent_AUTO_PICKUP_DROP_MARKER
#undef Ent_ACQUIRE_WEAPON
#undef Ent_EXPERIENCE
#undef Ent_PROPERTY_CHANGE
#undef Ent_PROPERTY_CHANGE_RELAY
#undef Ent_MASTER_MANAGER
#undef Ent_ACTIVITY_FORWARDER
#undef Ent_PF_LINKER
#undef Ent_CHECKPOINT
#undef Ent_BREAKPOINT
#undef Ent_LIMITER
#undef Ent_SWITCH_LEVEL
#undef LadonManager
#undef Ent_FLASH
#undef Ent_DREAM_SEQUENCE
#undef Ent_REMOVE_ALL_CORPSES

#endif
