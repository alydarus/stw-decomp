/* fn_801900dc @ 801900dc  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* unless +0x1b3 is set: turns the two angles at +0x10c (clamped to +-pi/8) and +0x110 by the step19c at +0x19c in
   the directions held at +0x11c / +0x120, wraps the second into -pi..pi and clears the directions; then clears
   the two bytes at +0x124 */
extern char D_43300000[];
struct Obj801900dc {
    char x0[0x10c];
    float angle10c;
    float angle110;
    char x114[0x11c - 0x114];
    int dir11c;
    int dir120;
    unsigned char x124;
    unsigned char x125;
    char x126[0x19c - 0x126];
    float step19c;
    char x1a0[0x1b3 - 0x1a0];
    unsigned char x1b3;
};
extern "C" void fn_801900dc(Obj801900dc *obj) {
    int turns;
    float angle;
    if (obj->x1b3 == 0) {
        if (obj->dir11c > 0 && obj->angle10c < 0.3926991f) {
            obj->angle10c = obj->angle10c + obj->step19c;
        }
        if (obj->dir11c < 0 && obj->angle10c > -0.3926991f) {
            obj->angle10c = obj->angle10c - obj->step19c;
        }
        if (obj->dir120 > 0) {
            obj->angle110 = obj->angle110 + obj->step19c;
        }
        if (obj->dir120 < 0) {
            obj->angle110 = obj->angle110 - obj->step19c;
        }
        angle = obj->angle110;
        if (angle / 6.2831855f >= 0.0f) {
            turns = (int)(0.5f + angle / 6.2831855f);
        } else {
            turns = (int)(angle / 6.2831855f - 0.5f);
        }
        obj->angle110 = -(6.2831855f * (float)turns - angle);
        obj->dir120 = 0;
        obj->dir11c = 0;
    }
    obj->x124 = 0;
    obj->x125 = 0;
}
