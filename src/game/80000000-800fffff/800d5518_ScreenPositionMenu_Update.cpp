/* 800d5518 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScreenPositionMenu_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct Buttons {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1;
    u8 up : 1, down : 1, right : 1, left : 1;
};
struct Pad {
    Buttons face;    /* the same bits here are four other buttons */
    Buttons cross;
    s8 x;
    s8 y;
    char p4[8];
};
struct Screen {
    virtual void Open();
};
/* the menus: what is open and where the stick was the last time */
struct Menus {
    Screen *open;
    char p4[0x2c - 4];
    float stickX;
    float stickY;
};
struct Players { char p0[0x98]; int **first; };
struct Video { char p0[0x24]; s16 x; s16 y; };
extern "C" {
extern Players D_80365d8c;
extern Pad D_80385970[];    /* the pads now */
extern Pad D_80385940[];    /* the pads one frame ago */
extern Video D_803a7ed0;
extern Menus *sda_m7500;
void Video_SetScreenOffset(int, int);
}
/* the screen that moves the picture on the television */
struct ScreenPositionMenu {
    virtual void v8();
    virtual void vc();
    virtual void Close();
    char p4[0x24 - 4];
    Screen *back;
    char p28[4];
    u8 wait;
    u8 direction;    /* 1 up, 2 down, 3 left, 4 right, 0 none */
    s16 oldX;
    s16 oldY;
    void GoBack() {
        if (back) {
            Close();
            sda_m7500->open = back;
            back->Open();
        }
    }
};
static inline u8 UpPressed(int pad) {
    u8 pressed = 0;
    if (D_80385970[pad].cross.up && !D_80385940[pad].cross.up) pressed = 1;
    return pressed;
}
static inline u8 UpHeld(int pad) {
    u8 held = 0;
    if (D_80385970[pad].cross.up && D_80385940[pad].cross.up) held = 1;
    return held;
}
static inline u8 DownPressed(int pad) {
    u8 pressed = 0;
    if (D_80385970[pad].cross.down && !D_80385940[pad].cross.down) pressed = 1;
    return pressed;
}
static inline u8 DownHeld(int pad) {
    u8 held = 0;
    if (D_80385970[pad].cross.down && D_80385940[pad].cross.down) held = 1;
    return held;
}
static inline u8 LeftPressed(int pad) {
    u8 pressed = 0;
    if (D_80385970[pad].cross.left && !D_80385940[pad].cross.left) pressed = 1;
    return pressed;
}
static inline u8 LeftHeld(int pad) {
    u8 held = 0;
    if (D_80385970[pad].cross.left && D_80385940[pad].cross.left) held = 1;
    return held;
}
static inline u8 RightPressed(int pad) {
    u8 pressed = 0;
    if (D_80385970[pad].cross.right && !D_80385940[pad].cross.right) pressed = 1;
    return pressed;
}
static inline u8 RightHeld(int pad) {
    u8 held = 0;
    if (D_80385970[pad].cross.right && D_80385940[pad].cross.right) held = 1;
    return held;
}
static inline u8 StartPressed(int pad) { return D_80385970[pad].face.up && !D_80385940[pad].face.up; }
static inline u8 BPressed(int pad) { return D_80385970[pad].face.down && !D_80385940[pad].face.down; }
static inline u8 APressed(int pad) { return D_80385970[pad].face.right && !D_80385940[pad].face.right; }
static inline u8 YPressed(int pad) { return D_80385970[pad].face.left && !D_80385940[pad].face.left; }
static inline int FirstPad() { return **D_80365d8c.first; }
extern "C" void Update__18ScreenPositionMenuFv(ScreenPositionMenu *screen) {
    int pad = FirstPad();
    u8 up = UpPressed(pad);
    u8 down = DownPressed(pad);
    u8 left = LeftPressed(pad);
    u8 right = RightPressed(pad);
    if (UpHeld(pad)) {
        if (screen->direction != 1) {
            screen->direction = 1;
            screen->wait = 50;
        } else if (screen->wait) {
            screen->wait--;
        } else {
            screen->wait = 10;
            up = 1;
        }
    } else if (DownHeld(pad)) {
        if (screen->direction != 2) {
            screen->direction = 2;
            screen->wait = 50;
        } else if (screen->wait) {
            screen->wait--;
        } else {
            screen->wait = 10;
            down = 1;
        }
    } else if (LeftHeld(pad)) {
        if (screen->direction != 3) {
            screen->direction = 3;
            screen->wait = 50;
        } else if (screen->wait) {
            screen->wait--;
        } else {
            screen->wait = 10;
            left = 1;
        }
    } else if (RightHeld(pad)) {
        if (screen->direction != 4) {
            screen->direction = 4;
            screen->wait = 50;
        } else if (screen->wait) {
            screen->wait--;
        } else {
            screen->wait = 10;
            right = 1;
        }
    } else {
        float y = D_80385970[pad].y / -56.0f;
        if (y < -0.8f) {
            if (sda_m7500->stickY >= -0.8f) {
                up = 1;
            } else if (screen->direction != 1) {
                screen->direction = 1;
                screen->wait = 50;
            } else if (screen->wait) {
                screen->wait--;
            } else {
                screen->wait = 10;
                up = 1;
            }
        } else if (y > 0.8f) {
            if (sda_m7500->stickY <= 0.8f) {
                down = 1;
            } else if (screen->direction != 2) {
                screen->direction = 2;
                screen->wait = 50;
            } else if (screen->wait) {
                screen->wait--;
            } else {
                screen->wait = 10;
                down = 1;
            }
        } else {
            float x = D_80385970[pad].x / 56.0f;
            if (x < -0.8f) {
                if (sda_m7500->stickX >= -0.8f) {
                    left = 1;
                } else if (screen->direction != 3) {
                    screen->direction = 3;
                    screen->wait = 50;
                } else if (screen->wait) {
                    screen->wait--;
                } else {
                    screen->wait = 10;
                    left = 1;
                }
            } else if (x > 0.8f) {
                if (sda_m7500->stickX <= 0.8f) {
                    right = 1;
                } else if (screen->direction != 4) {
                    screen->direction = 4;
                    screen->wait = 50;
                } else if (screen->wait) {
                    screen->wait--;
                } else {
                    screen->wait = 10;
                    right = 1;
                }
            } else {
                screen->direction = 0;
            }
        }
    }
    sda_m7500->stickX = D_80385970[FirstPad()].x / 56.0f;
    sda_m7500->stickY = D_80385970[FirstPad()].y / -56.0f;
    if (up && D_803a7ed0.y > -10) {
        D_803a7ed0.y--;
        Video_SetScreenOffset(D_803a7ed0.x, D_803a7ed0.y);
    } else if (down && D_803a7ed0.y < 10) {
        D_803a7ed0.y++;
        Video_SetScreenOffset(D_803a7ed0.x, D_803a7ed0.y);
    } else if (left && D_803a7ed0.x > -10) {
        D_803a7ed0.x--;
        Video_SetScreenOffset(D_803a7ed0.x, D_803a7ed0.y);
    } else if (right && D_803a7ed0.x < 10) {
        D_803a7ed0.x++;
        Video_SetScreenOffset(D_803a7ed0.x, D_803a7ed0.y);
    }
    pad = FirstPad();
    if (APressed(pad) || StartPressed(pad)) {
        D_803a7ed0.x = screen->oldX;
        D_803a7ed0.y = screen->oldY;
        Video_SetScreenOffset(D_803a7ed0.x, D_803a7ed0.y);
        screen->GoBack();
    } else if (YPressed(pad) || BPressed(pad)) {
        screen->GoBack();
    }
}
