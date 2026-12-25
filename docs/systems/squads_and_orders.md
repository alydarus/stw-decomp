# Orders, squads, formations and sides

All addresses are GameCube (GPVE01). To open a function, search its address in `data/functions.csv`.
Level data means the records in `ENV\<LEVEL>\ENTITIES\TEST.ENT` inside a level's `.pak`. Words are 32 bits, counted from 0; word 0 is the record size, word 1 the type.

## 1. What the system does

A soldier always follows exactly one **order**: stand, patrol, guard a place, attack, climb a ladder, die. The order says what he wants. The combat brain (see `ai.md`) only decides how he fights while the order allows it.

Level designers prepare a list of orders for every spawn point. Each order has a name. When a trigger in the level calls that name, the soldier drops his present order and starts the new one.

A **squad** is a list of soldiers. It gives no commands of its own. It answers one question: "have all members finished?" When they have, the squad starts the next step of the level.

A **formation** is a set of standing places inside an area on the floor. Guards take the places.

A **side** (alliance group) decides who may be attacked. There are 22 sides and a table that says which pairs are enemies. The level can change the table at any time.

One more thing overrides orders for a short while: the **reaction**. If a soldier is hit, sees an enemy near him, or an arrow flies at him, a reaction can take over and later give the old order back.

## 2. Main objects and their life

| Object | Made | Runs | Ends |
|---|---|---|---|
| Order (`CharacterOrder`, slots +0x120 to +0x148) | at level load, one object per soldier and order | `Think` each frame while it is the current order | stays; can be started again |
| Default order "stand" | inside the soldier at spawn, 80044474 | when nothing else is set | with the soldier |
| Player input | same place; it is an order too | each frame | |
| Reaction order (801d8e9c) | same place, only if he has a brain | when a reaction takes over | returns to the old order |
| Squad, 0x20 bytes | list allocated at load, 8006b6cc | never by itself | members leave on death or by order |
| SquadManager (type 111) | 8026da60 | `Think` 80233ee8 while a squad step is active | removes itself from the update list when the step is done |
| Squad step (SQUAD_ACT_..., types 112 to 115 and others) | at load | its Think is **empty** | |
| Formation (type 168) | 80272e48 | places are computed when guards ask, 801f054c | |
| Side table 8038ca98 | 800ab148, default relations | read everywhere | rewritten by level triggers |

### How an order gets to a soldier

```
level load   order record, word 14 = its spawn point  -> added to that point (80172114)
spawn        the point hands its whole list to the soldier (80044034)
             the order with an EMPTY name becomes the first order (80172160)
trigger      a name is called -> Order_Trigger 8002eb34 on every order with that name
             skipped if: no living owner, or word 15 names another squad
switch       Character_SetOrder 800440ec: OnLeave(old), OnReplaced(old), OnEnter(new)
end          the order "triggers itself": everything linked to it is started;
             if no new order came out of that, back to the default order
```

A dead or dying soldier accepts only orders of kind 8 and 20 (800440ec).

### How a squad step works

The squad step and the members' own orders **share one name**. This was checked in all 23 level files: there are 322 squad steps, and all 308 that wait for the members have soldier orders with the same name. The other 14 (types 145 and 146, change side and invincibility) have none. One trigger therefore does two things:

1. each member starts his own order;
2. the SquadManager makes the step active and clears a "done" mark on every member (80233f8c, 801466c4).

An order whose word 15 is set puts the "done" mark on its soldier when it ends. When all members have it, the manager triggers what is linked to the step (80233ee8, 801466ec). Soldiers without word 15 never report; the step then never ends.
An empty squad counts as done. The steps for side, invincibility and VIP (types 145, 146, 187) wait for nobody: they end at once (80272750, 802726bc, 80272480).

Members join at spawn (word 22 of the spawn point is the SquadManager), or by ACT_JOIN_SQUAD (80234014). They leave by ACT_LEAVE_SQUAD (80234098). A soldier can be in one squad only (80146550).

### Reactions

Six events, each with one answer. The answers can be set for the spawn point (words 24 to 29) and for each order (words 16 to 21). Words 30 to 35 and 22 to 27 name something to trigger as well.

| Event | When | Default for a soldier with a brain (801d9030) |
|---|---|---|
| 0 | hit or shield struck by hand weapon | fight |
| 1 | an enemy comes near an idle soldier, in front of him or within 4 m (80055e64) | fight |
| 2 | no caller found | fight |
| 3 | hit by a missile | block it if he can, else fight |
| 4 | a comrade next to him was hit by a missile (8004090c) | same |
| 5 | a missile flies at him (80040aac) | block it if he can, else ignore |

| Answer | Meaning (801d90c4, 801d9610) |
|---|---|
| 0, 1, 8 at a spawn point | the default of the table above (801d8fa4) |
| 8 in an order | leave what the order type has set itself (8002ecd4) |
| 1 in an order | ask the soldier's own table |
| 2 | ignore |
| 3 | fight until the enemy is gone |
| 4 | do nothing but trigger the linked name |
| 5 | keep the order and trigger the linked name, but also name the enemy to the brain as a possible target (801d9564) |
| 6 | fight for 2.5 to 5 s, longer while blows are exchanged, then return to the order |
| 7, 9 | block or dodge the missile, then return |
| 10 | block the missile without leaving the order |

Events 3 and 4 are ignored if the shooter is more than 30 m away or mostly above or below.

## 3. Order of calls in a frame

```
EntityManager_Update 800670c0
  1. queued triggers run: orders switch, squad steps start, limits change
  2. ActiveCharacters::think 8005c81c: every soldier's order thinks
  3. all combat brains (only those an order has kept awake)
  4. objects on the update list: squad managers, guard areas, spawners
```

Triggers called during these four steps arrive at once, like a function call. Triggers from the rest of the frame (areas, hits, deaths, explosions, the end of a light blend) wait for step 1 of the next frame (80066f40). The queue holds 1,999 entries.

## 4. Numbers and where they come from

### Most used orders

Counted over the 23 level files on the disc: ATTACK 16,541, GUARD 7,564, IDLE 4,690, ATTACK_INANIMATE 3,163, CELEBRATE 3,019, ANIMATE 2,859, MURDER 2,750.
PATROL has more records than any other (22,182).

### Attack order (type 9, 80269acc)

| Word | Meaning |
|---|---|
| 14 | spawn point it belongs to |
| 15 | squad it reports to, 0 = none |
| 29 | whom: 0 the player, 1 anybody, 2 protect somebody, 3 somebody named, 4 a squad, 5 the nearest squad |
| 30 | entity number of that somebody |
| 31, 32 | fighting style a and b, nearly always 0, see `ai.md` |

Only the kinds 0, 3 and 4 can **end** (8003443c, 80034850): when the named victim is gone, or the squad is empty. "Attack anybody", "protect" and "nearest squad" go on until another order comes.
Those three also change the default reactions: events 0 to 3 get answer 5, events 4 and 5 (a comrade hit by a missile, a missile in the air) get answer 10.

### Formation (type 168, 802701b8, 801efe60)

| Word | Meaning |
|---|---|
| 14, 15 | half sizes of the area in metres |
| 16 | circle only: 1 = spread evenly over the full circle, 0 = fan out from the front |
| 17 | shape: 0 circle, 1 grid, 2 grid with random offsets, 3 everybody stays where he joined |
| 18 | look: 0 outward, 1 along the heading, 2 at the focus entity, 3 inward |
| 19 | room for how many men |
| 20 | heading in radians |
| 21 | focus entity |

The space per man is fixed: radius 0.7 m (80272e48). Neighbours stand 1.4 m apart in a grid, 2.1 m in the random grid (801f002c).
In a grid the files alternate left and right of the middle. An even row length above 3 loses one place, so there is a middle man.

### Sides

| Number | Who is in it by default (800ab310) |
|---|---|
| 0 | in level data: "take the default of the character type" |
| 1 | the player |
| 2, 3, 5 | Spartans and allies; Athenian archers; Elektra |
| 4 | Romans, Praetorians, Crassus, Sejanus, Ares |
| 6 | Barbarians, Beowulf, Nemesis |
| 7 | civilians and prisoners |
| 8, 9, 11 | giants; monsters and dummies; undead |
| 10 | gladiators |
| 12 to 18 | free; the levels use 13 to 17 for special cases |
| 19 | the dead (80049794) |

Default relations (800ab230, written into the table by 800ab148): 1, 2, 3, 5 are friends. 4, 8, 9, 11 are friends. The first four and the second four are enemies.
6 and 10 are enemies of all sides from 1 to 11 except their own; only 6 and 7 leave each other alone. Civilians (7) are attacked by gladiators only.
Sides 12 to 20 have no enemies among sides 1 to 20 until the level sets some. Side 21 is the enemy of everybody; no spawn point uses it. "Friend" and "neutral" are the same thing for the AI: the table stores only "enemy" as one bit.

### Changing sides in a level

- SETUP_ALLIANCE_GROUP (type 45): word 14 the side, words 16 to 32 the relation to sides 1 to 17: 0 default, 1 friend, 2 neutral, 3 enemy (8026b4d8, 80236264). It always rewrites the whole row.
- ACT_CHANGE_ALLIANCE (type 46): moves one soldier to another side (802289e0). Attackers who are no longer enemies let go of him (80048ac4).
- LIMITER (type 53): the largest number of living men of a side, see `spawning_and_limits.md`.

## 5. To change X, look at Y

1. **A guard who hears and helps later:** events 1 and 4 in his order; answer 6 lets him return to his post.
2. **Soldiers who ignore arrows:** answer 2 for events 3 to 5, or ARROW_BLOCK_SKILL 0 for the type in `battle.txt` (the copy inside the level's pak, see `ai.md`). With 0 he no longer blocks; a missile that hits him still makes him fight.
3. **An ambush:** first order IDLE with answer 2 for all events; a trigger starts a named ATTACK order.
4. **Wave after wave:** SquadManager with one step per wave. Link the end of step 1 to the name of step 2. Set word 15 in **every** member's order.
   *Tried in the game: right. With word 15 in the orders of all three members the step ended when their 2 s order ended.*
5. **A step that never ends:** look for a member without word 15, or an attack order of kind 1, 2 or 5, which never ends.
   *Tried in the game: right. With word 15 missing in one of three members the step had not ended after 15 s.*
6. **Traitors:** ACT_CHANGE_ALLIANCE; or change the relation with SETUP_ALLIANCE_GROUP for a whole side.
   *Tried in the game: ACT_CHANGE_ALLIANCE works: the soldier went from side 4 to side 2.*
7. **Everybody against everybody:** give two of the groups sides 6 and 10. For more, use new sides 12 to 18 and SETUP_ALLIANCE_GROUP with relation 3; it reaches sides up to 17.
8. **Tighter shield wall:** 0.7 in 80272e48 and the factor in 801f002c. Bodies push each other apart below the sum of their radii, so stay above 1 m.
9. **A new formation shape:** add a case to 801f054c and 801efe60 and write a "place" function like 801f0b34. It only has to fill the post position, the direction and the flag in the soldier.
10. **A formation that marches:** not supported. Places are world positions computed when a guard asks. Move the centre each frame and clear `arranged` so the places are computed again (inferred, not tried).
11. **A new order type:** derive from CharacterOrder, write Think, OnEnter, OnLeave, and add a type number to the loader 80067ad0 and to its second pass 8006901c. If he shall fight, wake the brain in Think as 801d87f4 does.
12. **Player as squad leader:** SQUAD_ACT entities cannot command. Call `Character_SetOrder` on each member (list from the squad's first member, link at Character +0x52c).
13. **Second player on the same side:** give him side 1 or 2; no change to the table is needed.

## 6. Limits

| Limit | Value | If you raise it |
|---|---|---|
| Sides | 22; living men are counted for 0 to 18 only (800ab484) | relations are bits of a 32-bit word: up to 32 with bigger tables |
| Orders per spawn point | stored in one signed byte, 127 | the shipped levels use at most 30 |
| Squads | number in the level (type 37 record), 40 in level 1 | when the list is full, a new squad is not added and the **index stays unset** (801462ec, 80146284) |
| Formation places | word 19 per area | a man above that finds no place |
| Trigger queue | 1,999 | overflow is not tested; with the 2000th entry it looks empty and everything in it is lost |
| Reactions | 6 events | fixed arrays in orders and soldiers |

## 7. Open questions

- SQUAD_FORMATION, SQUAD_ORIENTATION and SQUAD_COMBAT_MOTION (types 116, 121, 122) can be loaded, but do nothing in this build, and no shipped level uses them. They look like a plan that was dropped (inferred).
- Event 2 of the reactions has no caller that was found.
- Relation 1 (friend) and 2 (neutral) end in the same table entry. Whether another part of the game asks the default table directly was not searched completely.
- Word 28 of the attack record (it reaches the steering, 800344bc, with no visible effect for most values) was not decoded further. Word 23 of the spawn point is handed over when he joins the squad, but 80146550 ignores it.
