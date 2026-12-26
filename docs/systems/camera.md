# Camera: following, walls, turning, aiming, scripted shots, shake

Addresses are of the GameCube program (main.dol). A name with an address is a function; find its source with that address under `src/game`.
"Inferred" marks a conclusion that the code suggests but does not prove. Units: metres, seconds; angles in radians in the code, given here in degrees where it helps.

## 1. What the system does

In normal play the camera hangs behind and above the player like a balloon on a leash. The player pulls it along; it does not follow his turns by itself.
The right stick swings it around him and moves it nearer or farther. Near is low, far is high, because distance and height are tied together by a slope of 45 degrees.
A button turns it behind the player.

If a wall comes between the camera and the player, the camera first jumps in front of the wall. If the view is still blocked, it looks for a free place around the player,
in steps to the left and right, and swings there. When it has to come very close, it rises, looks up over his head and shifts a little to the side.

Everything else is a *shot*: a fixed camera, a camera on a rail, a camera that turns in place, a camera animation from a file, the view over a ballista. Shots come from
entities in the level. A shot can blend into the next one or cut.

There is no lock-on camera. When the bow is drawn, the hero turns to his target and the camera turns behind the hero.

None of the numbers for the normal camera is in a data file. They are constants in the code. Shots are data.

## 2. Objects and life cycle

One object, `CameraState` at 803a871c, exists for the whole game. It holds a mode and points to three parts:

- the **focus**: which point is looked at;
- the **eye**: where the camera stands;
- the **probe**: what keeps the eye out of walls.

`CameraState_SetControllers` 80146e44 picks the three by the mode:

| Mode | Focus | Eye | Probe | Use |
|---|---|---|---|---|
| 5 | CameraFollow 803c2410 | LeashEye 803c24d8 | FollowProbe 803c2660 | normal play |
| 0 | RailFocus 803c28e8 | RailEye 803c297c | none | camera on a rail between two markers |
| 1 | FixedFocus 803c2718 | plain 803c2754 | none | camera stands still, looks at a target |
| 3 | FreeFocus 803c2a30 | FreeEye 803c2a7c | none | debug camera flown with the pad |
| 4 | OrbitFocus 803c2798 | OrbitEye 803c27fc | none | camera turned with the stick; its start function 80169cb4 stands only in the class table (80325520), I found no call |
| 6 | AnimatedFocus 803c2ac0 | AnimatedEye 803c2b00 | none | camera animation (type 130) |
| 8 | BallistaFocus 803c2850 | BallistaEye 803c2890 | none | behind a ballista |
| 7 | as 5 | as 5 | as 5 | only the state after a reset; the first shot cuts instead of blending |

"none" means a probe whose functions do nothing (80168b5c to 80168b80).

Life cycle:

- `CameraState_Init` 80146854 at level load, `CameraState_Reset` 80146f80 for the start values.
- `CameraState_StartShot` 80146978 starts a shot (section 2.4).
- `CameraState_ChangeMode` 80146e08 changes the mode. The state remembers two wishes: the last *play* mode (5, 0 or 1) and a *special* mode (4 or 8). When a shot
  ends, `CameraState_TakeRequest` 801470b0 goes back to the special mode if there is one, otherwise to the play mode. During a cutscene nothing is remembered (80147108).
- `CameraState_LeaveSpecialMode` 80147070 forgets the special mode (left the ballista).

### 2.1 Focus in play (CameraFollow)

`CameraFollow_UpdateFollowPoint` 80148a10, each frame:

1. **Raw point** (80163a2c): the character's position + (0, 2.25, 0). On a ladder it moves 0.5 m back. The heading is the character's.
2. **Dead zone** (80148548): as long as the raw point stays inside a square of +-0.75 m, x and z are held; after moving inside the square for 1.5 s it settles there.
   Height has the same with 1.5 s, but its band reuses the 0.75 m; in the case of flag +0x234 bit 0x80 the band is 0.2 m down and 2.0 m up.
   If the ground height changes by more than 0.3 m, height follows at once.
3. **Spring** (80167edc): a damped spring of level 2 pulls the focus to that point.
4. **Prediction**: where the point will be in 0.175 s, stopped by walls and ground (80148be4). The probe can use it.

### 2.2 Eye in play (LeashEye)

The eye is kept as direction, distance and height relative to the focus. `LeashEye_Update` 801f172c:

1. Measure direction, distance and height from the old eye position to the new focus. This alone makes the "leash": nobody moves the eye, only the focus moves.
2. If no turn is running and the bow is not drawn: read the stick (801f1b04 -> 801f36a0).
3. If the bow is drawn: turn toward "behind the aim heading" (801f3450).
4. If a turn is running: step it (801f1b64 -> 80168fc4).
5. Hold distance and height until the probe has moved the eye (801f1c34).

After that `LeashEye_push_out` 801f1ee0 keeps the eye at least 6.05 m away while the player walks toward it, and `LeashEye_smooth` 801f1e7c runs the spring.

**Stick** (801f38d4). The stick has two values. One changes the distance along the slope, the other turns around the focus.
Options can invert each (803a7ed0+0x2a: bit 1 turning, bit 2 distance). Dead zone 0.001. The curve is `(|x| + 0.5)³ * factor * frame time` (80147d30), so half stick is
slow and full stick is about 3.4 times the factor: up to 25 m/s along the slope, 17 m/s around the focus.
With the bow drawn the turning is off, the distance still works.

- Distance: factor 7.5 (801f3bb0). The slope runs from 6.05 m away and -0.25 m high to 14 m away and 7.7 m high, both relative to the focus, which is 2.25 m above the feet.
- Turning: factor 5.0, divided by the distance (801f3f10, 801f4078), so the eye has the same speed in metres near and far. A wall stops the turn (801f4210).

**Turn behind the hero**: a button sets it (byte +0x1d of the stick object), or `LeashEye_RequestTurnBehind`. The place must be free for at least 2.7 m.
`LeashTurn_Start` 80168ce8 then gives a quick turn. Slow turns, used by the wall search, keep one speed: 3 times the whole angle per second, limited to 2.5 to 4.5 rad/s,
set once at the start. They do not stop at the wanted angle but run on until the search slows them down (2.3) or a full circle is done (8016906c).

### 2.3 Probe in play (FollowProbe)

`FollowProbe_Update` 801669c0. All tests use the collision hulls of the level, a radius of 0.59 m for the eye and 0.1 m for rays (8016399c). The tests work on a point 1 m nearer
than the eye and the result is moved back by 1 m; this keeps a wall from filling the screen.

1. `FollowProbe_trace_if_blocked` 80166d04: if the eye is in a wall, or has passed through one since the last frame, put it at the first hit seen from the focus.
2. Is there a clear line from the focus to the eye? (`CameraProbe_IsBlocked` 80163540)
3. **Search** (80164844). As soon as the line is blocked, without waiting (80164ba8), try places around the focus, one per frame: the turned direction in steps to one
   side, then the other (801654a8). A place counts when it is more than 1.5 m away (sideways) and has a clear line (80165388). Which side comes first depends on where the
   hero looks (80165030), and the first side gets at most 1 to 8 steps of 45 degrees. After 16 tries a fallback at the shortest distance is taken without a test (80165774).
   A found place starts a slow turn. The turn is slowed down to a stop when the view has become free: at once if the hero stands still, otherwise when it has stayed
   free for 0.175 s (801649a8).
4. Push the eye out of a hull it is in (80166b50). If it is then in another one, the eye stays where it was in the last frame.
5. **Close view** (80167280): when the eye is nearer than 3 m, it is raised by up to 1.5 m, and the point looked at moves away from the wall by up to 0.3 m.
   With the bow drawn that side step is turned to the aim heading, and the point is lifted so that the camera looks down at 20 degrees at most (80167818). Changes are smoothed at 1.8 or 5.4 m/s (80167b60).

### 2.4 Shots

A shot is a block of 0x8c bytes, copied from the entity ET_CAMERA (type 3). Fields that the code uses:

| Offset | Meaning | Read in |
|---|---|---|
| +0x0c | position of the eye, x y z | 80146978 |
| +0x38 | entity to look at | 80146bd4 |
| +0x3c | height added to the target; 0 on a character means 2.25 | 80146bd4 |
| +0x44 | mode (table above) | 80146978 |
| +0x48 | distance to start with, for mode 5 | 80146bd4 |
| +0x4c | passed to the blend, not used there | 80165d10 |
| +0x50 | blend speed, m/s | 80146978 |
| +0x54 | 1 = blend from the current view, otherwise cut | 80146978 |
| +0x58 | time until the shot ends and triggers its target, below 0 = never | 80170d20, 80170e74 |
| +0x5c, +0x6c | time of a fade-out and the entity to trigger then | same |
| +0x60, +0x64 | time of an extra trigger and its entity | same |
| +0x68 | entity to trigger when the shot starts | 80170d20, 80170dc4 |
| +0x70 | view angle in degrees | 80146bd4 |
| +0x74, +0x78, +0x7c | target, start and end of the rail (mode 0) | 8016b3f0 |
| +0x80 | entity that tilts the plane of the rail, 0 = none | 8016b3f0 |
| +0x84 | how far the eye stays back along the rail | 8016b3f0 |

`Ent_CAMERA_Trigger` 80170dc4 starts it, `Ent_CAMERA_Think` 80170e74 counts the times. A newer camera ends an older one. Times start only when a blend has finished.

**Blend** (80165d10, 801660fc): with D the distance between the two places, the way that is left is multiplied each frame by 1 - 1/D, at most 0.95, until 5 mm are left.
Places less than 1 m apart are therefore cut, not blended.
The view direction turns along with it, or finishes over 1 s. The blend is cut off after 20 s. The factor is per frame and not scaled, so a blend is slower at 50 Hz.
The "speed" of the shot is computed first and then replaced by this factor (80165d10); it has practically no effect.

**Rail** (mode 0): the eye slides on the line between two markers to the point that belongs to the target's position; the target has the same dead zone as in play.

**Camera animation** (type 130, 8017122c): keys of 0x20 bytes with time, eye, target and view angle, straight lines in between, one step per frame.

**Ballista** (mode 8): position, target and view angle come from the ballista object (+0x128, +0x138, +0x148). A pull back can be set (80191f9c).

**Grab and throw**: when the hero grabs a soldier, `Rider_RequestThrowCamera` 8018ecec turns the camera behind and then holds the eye still until the throw is over (8018ed98).

### 2.5 Aiming

`Act1b_ReadyStance_Update` 8000eef8 and `Act1c_ReadyMove_Update` 8000fe0c (bow drawn) call `CameraState_SetAimHeading` 80147f40 and set the side-offset flag every frame.
Both flags are cleared every frame in 8016598c, so aiming ends by itself.

The target is chosen in `Character_FindAimTarget` 80054e20: enemies and breakable things within 25 m; the best one lies closest to the wanted direction.
`PlayerInput_UpdateAimTarget` 8002c7e0 keeps it until it is farther than 30 m, and changes to the neighbour on the left or right when the stick goes beyond 0.2.

### 2.6 Shake

One shake at a time; a new one replaces the old one. It moves the eye along the view line by the full strength, and eye and target together by the full strength up and
down and a tenth of it sideways (80147338). The course is noise from a table of 256 values, read at "rate" values per second.

Strength over time: rise to the peak, then fall to the plateau, plateau, fade (`CameraShake_Step` 80147a98). The fall starts at peak **plus** plateau, not at the peak, so the
strongest moment of preset 5 is 1.5, not 1.0. Above 0.5 the pad rumbles long, above 0.1 short.

| Preset | Seconds | Peak, m | Plateau, m | Rate | Reach, m | Used by |
|---|---|---|---|---|---|---|
| 0 | 5 | 0.3 | 0.2 | 200 | 100 | earthquake (type 137) |
| 1 | 0.5 | 0.2 | 0 | 150 | all | end of slow motion (801dfbfc), axe power (80286788) |
| 2 | 1 | 0.8 | 0.5 | 150 | 10 | no caller found |
| 3 | 1 | 0.8 | 0.5 | 150 | 50 | ET_EXPLOSION, with its place (8022bf6c); hydra (8014c514, 8014df00); power (8028770c); sound event 11 within 40 m of the player (8015a14c) |
| 4 | 3 | 0.5 | 0.4 | 120 | all | no caller found |
| 5 | 2 | 1.0 | 0.5 | 100 | 100 | no caller found |
| 6 | 2 | 0.5 | 0.1 | 350 | all | power attacks (8028396c, 80285af4, 80286788) |
| 7 | 3 | 0.5 | 0.1 | 350 | all | start of the resist power (80287440) |

"Reach": the strength falls in a straight line to 0 at that distance from the place, but only
`CameraState_ShakeAt` 801472cc (explosions) gives a place. `CameraState_Shake` 801472a8 shakes at full strength anywhere.
ET_CAMERA_SHAKE (type 75) gives its own time and strength (801711b8); a strength of 0.01 or less does nothing.

## 3. Order within a frame

```
Level_Update 80073830
  ... all game logic ...                       activities set the aim heading, entities start shots
  CameraState_Update 8016598c
     blend running?  CameraState_UpdateBlend 8016602c
     else            80166504:  focus -> eye -> push out -> smooth -> probe
     keep inside the map (+-319.95)
     CameraState_ApplyOffsets 80147f50          close view, mode 5 only
     CameraShake_Apply 80147338
     view angle from the focus
     result to 803849c8: target +0x2c, eye +0x1c, view angle +4
  Camera_update_view_matrix 8007d114            view matrix 803848a8
  ... draw lists are filled ...
Frame end: Camera_SetupView 800817c0            view volume, fog; used from the next frame on
```

`80166504` (`Camera_update_common`) runs in every mode when no blend is active; only its debug lines are for mode 5.

## 4. Numbers that can be changed

| Number | Value | Where |
|---|---|---|
| View angle in play | 45 degrees | 801685c0, 80147e50; reset by each shot (+0x70) |
| Height of the point looked at | 2.25 m | 801488dc, 801685c0, 80146bd4 |
| Nearest and farthest distance | 6.05 and 14 m | 801f11b0; 6.05 and 14 again in 801f4078; 6.05 in 801f1ee0 |
| Height at the nearest distance | -0.25 m | sda_m7ce0 |
| Slope | 45 degrees | 801f11b0 |
| Distance at level start and after `CameraState_ShowPlayer` | 10.025 m | 80147e50; ET_CAMERA +0x48 |
| Stick: distance, turning | 7.5, 5.0 | 801f3bb0, 801f3f10 |
| Quick turn | from 45 degrees on it also blends the direction | 80168ce8, 80169488 |
| Slow turn | 3 x angle per second, 2.5 to 4.5 rad/s | 80168ce8 |
| Dead zone | 0.75 m for 1.5 s; height 2.0 m for 1.5 s; ground 0.3 m | 801685c0 |
| Spring levels 0 to 4 (stiffness, damping) | 1, 1 / 3, 1 / 4.5, 1 / 7.5, 3 / 11, 3; play uses 2 | 80167e4c |
| Prediction | 0.175 s | 80148a10 |
| Probe radius: eye, ray | 0.59, 0.1 m | 8016399c |
| Time the view must stay free before a search turn stops | 0.175 s | 80164ba8, 801649a8 |
| Smallest distance of a found place | 1.5 m | 80165388 |
| Close view: begins, highest rise, largest side step | 3, 1.5, 0.3 m | 80167280, 801675dc |

## 5. To change X, look at Y

1. **Camera farther away or closer.** `Ramp_set_by_x` in 801f11b0 (6.05, -0.25, 14). Change the same limits in 801f4078, and 6.05 / 6.04 in 801f1ee0.
   *Tried in the game: works. 9 and 25 instead of 6.05 and 14: nearest 9.0 m, farthest 25.0 m, 15.75 m high. Changing the two numbers of 801f11b0 was enough for the stick; the limits in 801f4078 only set how fast the camera turns there.*
2. **Higher view for big battles.** Raise the angle in 801f11b0 (0.785 = 45 degrees) or the height -0.25. The debug editor 801f23f8 changes the angle with the pad.
   *Tried in the game: both work. 60 degrees: 6.6 m above the focus instead of 3.7 at the normal distance, 13.5 instead of 7.7 at the farthest. Height 3 instead of -0.25: 3.0 m at the nearest, 10.95 at the farthest.*
3. **Wider view.** 45 in 801685c0 and in `CameraState_ShowPlayer` 80147e50, and +0x70 of the ET_CAMERA that starts play in each level. The interface is not affected (it is drawn flat).
4. **Camera that turns with the hero.** Set `turn_behind_requested` (+0x25 of the eye) while he walks, or call `LeashEye_TurnToHeading` 801f3204.
5. **Lock on to an enemy.** Use what the bow does: `CameraState_SetAimHeading(803a871c, heading to the enemy)` in every frame. This also turns off stick turning.
6. **Faster stick.** Factors 5.0 and 7.5; for a straight response replace the cubic curve 80147d30 (also used by the free camera and the orbit camera).
7. **Camera keeps swinging in tight rooms.** The search has no delay; add one in 80164ba8, before `FollowProbe_start_search`. Or set byte 803a64dc+0x68, which turns the
   search off. The 0.175 s there is not a delay: a higher value lets each swing run longer.
8. **No close-view offsets.** Byte 803a64dc+0x69 sets them to zero. It also turns off the smallest distance and the smoothing of the eye (80166504).
9. **New fixed camera.** An entity of type 3 with mode 1, a place, an entity to look at, +0x54 = 1 for a blend and +0x58 for the length. Trigger it by any entity.
   *Tried in the game: works. Blend from the play camera in about one second, then exactly the place and the 60 degrees of the record.*
10. **Return to normal play.** A type 3 with mode 5 and the player as target, started by the shot when it ends (its target, +0x28). After a shot of mode 0 or 1 the old mode does not come back by itself.
   *Tried in the game: a fixed shot (mode 1) that ends by its time does **not** bring the play camera back: the picture stayed at the shot, because mode 1 was remembered as the last play mode (2.0). It works when the shot starts a type 3 record of mode 5 as its target (+0x28): 2 s after the blend the play camera was back.*
11. **Less shake.** Scale the result of 80147a98 where 80147338 uses it. Scaling inside 80147a98 before its end also weakens the rumble of the pad.
12. **Shake at a place of your own.** 801472cc with a preset that has a reach (0, 2, 3 or 5).
13. **Two players on one screen.** `CameraState` and all its parts are single static objects, and code reads 803a871c, 803849c8 and 803848a8 directly.
    The focus also takes a target (80163904): the simplest shared camera sets a dummy entity between both players as target.
    Split screen needs a second copy of the block 803c2410 to 803c2b28 as well.
14. **Fly around.** Mode 3, `CameraState_StartFreeCamera` 80147db8, reached from the debug menu (800eace0).

## 6. Limits

- The map ends at +-319.95 m for eye and target (8016598c).
- One shake, one blend, one running ET_CAMERA (sda13_m6b70).
- The view distance is not a camera number; see fog in `rendering.md`.
- The camera feeds back into the game: characters outside the view are skipped in some code, and the listening point for sounds is a quarter of the way from the hero to
  the camera (`sound.md`). Changes of the camera can change the course of a fight (noted in the port's `COOP.md`; not checked here).
- Several vectors have a fourth part that the original never sets. Do not use it.

## 7. Open questions

- How mode 4 is started; its function 80169cb4 has no caller in the sources.
- The exact course of a quick turn (80169488, 221 instructions) was not worked through.
- The free angle at which `LeashEye_limit_turn_by_collision` 801f4210 stops (396 instructions).
