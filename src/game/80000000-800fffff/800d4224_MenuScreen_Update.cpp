/* 800d4224 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_Update */
//CPP
#include "match/ctx.h"

/* Menu list screen: pad and stick move the highlight up and down (with key repeat as in 800d5518),
   left/right go to the item; the face bits 7/5 select the item, the face bits 6/4 close all items and go back
   (button names as in 800d5518).
   The marker code stands in full, with the same text, in the up and the down branch; as one shared inline method the
   code is the same but 27 words have other registers. Evidence from the Xbox twin 0x18c8c0: Find is its 0x187880, called at
   0x18cd77 with the object at +4 and an index that is set to 0 before (in) and is the place in the page after (out);
   the position is a three-float vector (0x1ad190). The page getters are those of 80077174 / 8007774c. */
struct Buttons {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1;
    u8 up : 1, down : 1, right : 1, left : 1;
};
struct Pad {
    Buttons face;
    Buttons cross;
    s8 x;
    s8 y;
    char p4[8];
};
struct Screen {
    virtual void Open();
};
struct Menus {
    Screen *open;
    char p4[0x2c - 4];
    float stickX;
    float stickY;
};
struct Players { char p0[0x98]; int **first; };
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Sprite {
    float x, y, z;
    u32 size;
    void SetPosition(const Vector3 &v) { x = v.x; y = v.y; z = v.z; }
};
struct Rect { u8 u0, v0, u1, v1; };
struct Colour {
    u8 r, g, b, a;
    void Set(u8 cr, u8 cg, u8 cb, u8 ca) { r = cr; g = cg; b = cb; a = ca; }
};
struct SpriteBlock {
    Sprite sprites[16];
    Rect rects[16];
    Colour colours[16];
    u8 angles[16];
    Sprite *Sprites() { return sprites; }
    Colour *Colours() { return colours; }
};
struct Page {
    SpriteBlock *block;
    u16 x4;
    u16 first;
    SpriteBlock *Block() { return block; }
    Sprite *Sprites() { return Block()->Sprites() + first; }
    Colour *Colours() { return Block()->Colours() + first; }
};
struct SpriteRun {
    Page *pages;
    u32 first;
    /* index: in, counted from the first sprite; out, the place in the page */
    Page *Find(u32 &index) {
        index += first;
        u32 page = index / 16;
        index -= page * 16;
        return &pages[page];
    }
};
struct Item {
    virtual void s0(); virtual void s1();
    virtual void Left(); virtual void Right();
    virtual u8 CanLeaveUp(); virtual u8 CanLeaveDown();
    virtual void Select(); virtual u8 On();
    virtual u32 Width(); virtual u32 Height(); virtual u32 Marker(); virtual void Close();
};
extern "C" {
extern Players D_80365d8c;
extern Pad D_80385970[];
extern Pad D_80385940[];
extern Menus *sda_m7500;
void SoundSystem_Play2D(int);
}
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
struct MenuScreen {
    virtual void v8();
    virtual void vc();
    virtual void Close();
    SpriteRun marker;
    s16 x;
    s16 y;
    u32 x10;
    u32 x14;
    u32 indent;
    Item **items;
    u8 count;
    u8 current;
    char p22[2];
    Screen *back;
    u8 wait;
    u8 direction;
    void GoBack() {
        if (back) {
            SoundSystem_Play2D(0x59);
            Close();
            sda_m7500->open = back;
            back->Open();
        }
    }
};
extern "C" void MenuScreen_Update(MenuScreen *screen) {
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
    if (up) {
        if (screen->current != screen->count && screen->items[screen->current]->CanLeaveUp()) {
            s16 i = screen->current - 1;
            while (i >= 0 && !screen->items[i]->On()) i--;
            if (i < 0) {
                i = screen->count - 1;
                while (i >= 0 && !screen->items[i]->On()) i--;
            }
            if (i >= 0) {
                SoundSystem_Play2D(0x57);
                screen->current = i;
                /* puts the marker beside the current item; an item without a marker hides it */
                {
                    u32 index = 0;
                    Page *page = screen->marker.Find(index);
                    Vector3 position((float)screen->x + (float)screen->indent, 16.0f + (float)screen->y, 0.0f);
                    for (u8 i = 0; i < screen->current; i++) position.y += (float)screen->items[i]->Height();
                    u32 down = screen->items[screen->current]->Marker();
                    if (down == 0xffffffff) {
                        page->Sprites()[index].SetPosition(position);
                        page->Colours()[index].Set(0x80, 0x80, 0x80, 0);
                    } else {
                        position.y += (float)down;
                        page->Sprites()[index].SetPosition(position);
                        page->Colours()[index].Set(0x80, 0x80, 0x80, 0x80);
                    }
                }
            }
        }
    } else if (down) {
        if (screen->current != screen->count && screen->items[screen->current]->CanLeaveDown()) {
            s16 i = screen->current + 1;
            while (i < screen->count && !screen->items[i]->On()) i++;
            if (i >= screen->count) {
                i = 0;
                while (i < screen->count && !screen->items[i]->On()) i++;
            }
            if (i < screen->count) {
                SoundSystem_Play2D(0x57);
                screen->current = i;
                /* puts the marker beside the current item; an item without a marker hides it */
                {
                    u32 index = 0;
                    Page *page = screen->marker.Find(index);
                    Vector3 position((float)screen->x + (float)screen->indent, 16.0f + (float)screen->y, 0.0f);
                    for (u8 i = 0; i < screen->current; i++) position.y += (float)screen->items[i]->Height();
                    u32 down = screen->items[screen->current]->Marker();
                    if (down == 0xffffffff) {
                        page->Sprites()[index].SetPosition(position);
                        page->Colours()[index].Set(0x80, 0x80, 0x80, 0);
                    } else {
                        position.y += (float)down;
                        page->Sprites()[index].SetPosition(position);
                        page->Colours()[index].Set(0x80, 0x80, 0x80, 0x80);
                    }
                }
            }
        }
    } else if (left) {
        if (screen->current != screen->count) screen->items[screen->current]->Left();
    } else if (right) {
        if (screen->current != screen->count) screen->items[screen->current]->Right();
    }
    pad = FirstPad();
    if (YPressed(pad) || BPressed(pad)) {
        if (screen->current != screen->count) {
            SoundSystem_Play2D(0x58);
            screen->items[screen->current]->Select();
        }
    } else if (APressed(pad) || StartPressed(pad)) {
        u8 i;
        for (i = 0; i < screen->count; i++) screen->items[i]->Close();
        screen->GoBack();
    }
}
