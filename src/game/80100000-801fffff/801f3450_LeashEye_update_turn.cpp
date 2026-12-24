/* LeashEye_update_turn @ 801f3450  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* when LeashEye_apply_stick accepts the four floats at a2, they are copied to +0x10 and +0x26 is set; then the angle at
   +0xac of the object at +0x20 is shifted by pi, wrapped by whole turns (rounded to nearest) and passed on */
extern char D_43300000[];
struct Vec801f3450 {
    float x, y, z, w;
};
struct Target801f3450 {
    char x0[0xac];
    float angle;
};
struct Obj801f3450 {
    char x0[0x10];
    Vec801f3450 pos;
    Target801f3450 *camera;
    char x24[2];
    unsigned char disturbed;
};
extern "C" void *turn_to_heading__8LeashEyeFfPvUc(Obj801f3450 *, float, void *, int);
extern "C" unsigned char near__8LeashEyeFP1PPv(Obj801f3450 *, void *, Vec801f3450 *);
extern "C" void LeashEye_update_turn(Obj801f3450 *obj, void *arg, Vec801f3450 *v) {
    int turns;
    if (near__8LeashEyeFP1PPv(obj, arg, v) != 0) {
        obj->disturbed = 1;
        obj->pos.x = v->x;
        obj->pos.y = v->y;
        obj->pos.z = v->z;
        obj->pos.w = v->w;
    }
    float a = 3.1415927f + obj->camera->angle;
    if (a / 6.2831855f >= 0.0f) {
        turns = (int)(0.5f + a / 6.2831855f);
    } else {
        turns = (int)(a / 6.2831855f - 0.5f);
    }
    turn_to_heading__8LeashEyeFfPvUc(obj, -(6.2831855f * (float)turns - a), arg, 0);
}
