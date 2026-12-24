/* Ent_BALLISTA3_TurnToInput @ 801900dc  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800389f8 selects these inputs by yaw/pitch error. 801900dc consumes and clears them, 80190204 rotates X by pitch and Y by yaw. 801910e0 stores the v44 player test at +0x1b3. */
/* unless +0x1b3 is set: turns the two angles at +0x10c (clamped to +-pi/8) and +0x110 by the angleStep at +0x19c in
   the directions held at +0x11c / +0x120, wraps the second into -pi..pi and clears the directions; then clears
   the two bytes at +0x124 */
struct Obj801900dc {
    char x0[0x10c];
    float pitch;
    float yaw;
    char x114[0x11c - 0x114];
    int pitchDirection;
    int yawDirection;
    unsigned char pitchInput;
    unsigned char yawInput;
    char x126[0x19c - 0x126];
    float angleStep;
    char x1a0[0x1b3 - 0x1a0];
    unsigned char playerControlled;
};
extern "C" void Ent_BALLISTA3_TurnToInput(Obj801900dc *obj) {
    int turns;
    float angle;
    if (obj->playerControlled == 0) {
        if (obj->pitchDirection > 0 && obj->pitch < 0.3926991f) {
            obj->pitch = obj->pitch + obj->angleStep;
        }
        if (obj->pitchDirection < 0 && obj->pitch > -0.3926991f) {
            obj->pitch = obj->pitch - obj->angleStep;
        }
        if (obj->yawDirection > 0) {
            obj->yaw = obj->yaw + obj->angleStep;
        }
        if (obj->yawDirection < 0) {
            obj->yaw = obj->yaw - obj->angleStep;
        }
        angle = obj->yaw;
        if (angle / 6.2831855f >= 0.0f) {
            turns = (int)(0.5f + angle / 6.2831855f);
        } else {
            turns = (int)(angle / 6.2831855f - 0.5f);
        }
        obj->yaw = -(6.2831855f * (float)turns - angle);
        obj->yawDirection = 0;
        obj->pitchDirection = 0;
    }
    obj->pitchInput = 0;
    obj->yawInput = 0;
}
