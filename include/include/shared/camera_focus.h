/* camera_focus.h - CameraFocus, the point a camera looks at (class table 0x80325334), as every kind of camera replaces its functions: CameraFollow,
 * FixedFocus, OrbitFocus, BallistaFocus, RailFocus, FreeFocus and AnimatedFocus. Only the table; members in match/camera_state.h. Like
 * eye_control.h: a kind declares every function it replaces, and the compiler writes its table with the source of the first of them.
 * The arguments of Start come from the only call, 80146bd4 (entity, offset, field of view); each kind reads what it needs. */
#ifndef SHARED_CAMERA_FOCUS_H
#define SHARED_CAMERA_FOCUS_H
struct Vec4;
struct Entity;
struct V3;
struct V4;
class CameraFocus {
public:
#include "include/shared/camera_focus_slots.h"
};
#endif
