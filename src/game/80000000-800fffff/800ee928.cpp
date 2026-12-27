/* 800ee928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__8FrontendFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* what a menu item can be told; the order of the words in the menu scripts (UP, DOWN, ... at 0x802fa9ef) */
enum Event { UP, DOWN, LEFT, RIGHT, TRIANGLE, CROSS, SQUARE, CIRCLE, START };
/* the first pad */
struct PadReader {
    u8 SquarePressed();      /* 0x800ff9bc */
    u8 CrossPressed();       /* 0x800ff978 */
    u8 TrianglePressed();    /* 0x800ff934 */
    u8 CirclePressed();      /* 0x800ff8f0 */
    u8 StartPressed();       /* 0x800ff8ac */
    u8 UpPressed();          /* 0x800ff860 */
    u8 DownPressed();        /* 0x800ff814 */
    u8 LeftPressed();        /* 0x800ff7c8 */
    u8 RightPressed();       /* 0x800ff77c */
    u8 UpHeld();             /* 0x800ff730 */
    u8 DownHeld();           /* 0x800ff6e4 */
    u8 LeftHeld();           /* 0x800ff698 */
    u8 RightHeld();          /* 0x800ff64c */
    float StickX();          /* 0x800ff59c */
    float StickY();          /* 0x800ff548, down is positive */
    float SecondStickY();    /* 0x800ff5f8 */
};
struct Vertex {
    float x, y, z;
    int size;                /* -1: not drawn */
    void Hide();             /* 0x800ffa7c */
    u8 IsShown();            /* 0x800ffa68 */
};
struct SpriteBlock {
    Vertex *vertex;
    u16 count;
    u16 first;
    Vertex *First();         /* 0x800ffa88 */
};
/* the sprites of one texture, 16 vertices in a block */
struct SpriteBatch {
    char p0[8];
    u16 vertexCount;
    char pa[2];
    SpriteBlock *block;
    u32 BlockCount() const { return (vertexCount + 15u) >> 4; }
};
struct SpriteBatchIterator {
    SpriteBatch *batch;
    int x4, x8, xc, x10;
    SpriteBatchIterator(const SpriteBatchIterator &);              /* 0x800f626c */
    SpriteBatch *operator->();               /* 0x800f6264 */
    void operator++();                       /* 0x800f61dc */
    u8 operator!=(const SpriteBatchIterator &);         /* 0x800f6104 */
};
struct SpriteBatchList {
    SpriteBatchIterator Begin();                            /* 0x800f62c8 */
    SpriteBatchIterator End();                              /* 0x800f6154 */
    char p0[4];
};
struct Message;
struct Renderer;
extern "C" void Handle__8ItemListFPC7Message(Renderer *, const Message *);    /* 0x800a94a8 */
struct Renderer {
    char p0[0xc];
    void *list[1];                               /* one for each texture, number not known */
    void Reset();                                /* 0x80220b98 */
    void Begin();                                /* 0x800a9484 */
    void End();                                  /* 0x800a949c */
};
struct MenuPage {
    void HandleButton(int event);                        /* 0x80101c00 */
    void Update();                               /* 0x80101a40 */
    void Draw();                                /* 0x80101b1c */
};
struct MenuScreen {
    char p0[0xc];
    MenuPage *menu;
    char p10[0x318 - 0x10];
    SpriteBatchList batches;
};
struct InputDevice {
    char p0[0xc4];
    PadReader *GetPadReader();                            /* 0x800ff5f0 */
};
struct Picture { char p0[4]; };
struct Game {
    char p0[2];
    char x2[6];
    InputDevice input;
    Picture picture;
};
struct Answer {
    char p0[0xc];
    virtual void v0();
    virtual void Give(int, int);
};
extern "C" {
extern Game D_80365d8c;
extern Renderer D_8038b774;
extern char D_80361bf8[];    /* the texts */
extern struct Frontend *sda_m74e0;
void Profiler_MarkRgb(int red, int green, int blue);    /* colour of the time bar */
void Dvd_ShowErrorEachSecond();
void Update_pads(Game *, void *);
void Camera_update_view_matrix(Game *);
f32 Time_GetFrameLength(Game *, int);
void MovieAction_Update();
void TextManager_Draw(void *);
u8 InternalMovie_BlocksMemoryCard();
void MemoryCard_Poll();
void Action_RunAfterSpeech();
void Renderer_DrawOpaquePass(Picture *, int);
void Renderer_DrawBlendedPass(Picture *);
void System_ClearDrawLists(Game *);
void SoundSystem_Update();
void System_DrawOverlays(void *);
}
struct Frontend {
    char p0[0xa4];
    int leaving;
    MenuScreen *screen;
    u8 xac;
    char pad[3];
    int listens_if_minus_1;                  /* -1: the menu listens to the pad */
    char pb4[4];
    Answer *answer;           /* waits for what the player chose */
    int choice, choice2;
    char pc4;
    u8 answerDelay;
    u8 answerReady;
    char pc7;
    float scroll;             /* of a long text: up or down */
    float stickX, stickY;     /* one frame ago */
    u8 repeatDelay;
    u8 repeated;              /* the direction held, plus 1; 0: none */
    void Tell(int event) { screen->menu->HandleButton(event); }
    /* a direction held: again after 50 frames, then every 10 */
    void Repeat(u32 event) {
        if (repeated != event + 1) {
            repeated = event + 1;
            repeatDelay = 50;
        } else if (repeatDelay) {
            repeatDelay--;
        } else {
            repeatDelay = 10;
            Tell(event);
        }
    }
    bool Update();
};
bool Frontend::Update() {
    Profiler_MarkRgb(0, 0xff, 0);
    Dvd_ShowErrorEachSecond();
    Update_pads(&D_80365d8c, 0);
    Camera_update_view_matrix(&D_80365d8c);
    MovieAction_Update();
    if (screen->menu) {
        PadReader *pad = D_80365d8c.input.GetPadReader();
        if (listens_if_minus_1 == -1) {
            if (pad->SquarePressed()) Tell(SQUARE);
            if (pad->CrossPressed()) Tell(CROSS);
            if (pad->TrianglePressed()) Tell(TRIANGLE);
            if (pad->CirclePressed()) Tell(CIRCLE);
            if (pad->StartPressed()) Tell(START);
            if (pad->UpPressed()) Tell(UP);
            else if (pad->DownPressed()) Tell(DOWN);
            else if (pad->LeftPressed()) Tell(LEFT);
            else if (pad->RightPressed()) Tell(RIGHT);
            else if (pad->UpHeld()) Repeat(UP);
            else if (pad->DownHeld()) Repeat(DOWN);
            else if (pad->LeftHeld()) Repeat(LEFT);
            else if (pad->RightHeld()) Repeat(RIGHT);
            else if (pad->StickX() > 0.8f) {
                if (stickX <= 0.8f) Tell(RIGHT);
                else Repeat(RIGHT);
            } else if (pad->StickX() < -0.8f) {
                if (stickX >= -0.8f) Tell(LEFT);
                else Repeat(LEFT);
            } else if (pad->StickY() > 0.8f) {
                if (stickY <= 0.8f) Tell(DOWN);
                else Repeat(DOWN);
            } else if (pad->StickY() < -0.8f) {
                if (stickY >= -0.8f) Tell(UP);
                else Repeat(UP);
            } else {
                repeated = 0;
            }
            scroll = pad->StickY();
            if (scroll > -0.35f && scroll < 0.35f) {
                scroll = pad->SecondStickY();
                if (scroll > -0.35f && scroll < 0.35f) {
                    if (pad->UpHeld()) scroll = -0.8f;
                    else if (pad->DownHeld()) scroll = 0.8f;
                    else scroll = 0.0f;
                }
            }
            stickX = pad->StickX();
            stickY = pad->StickY();
        }
        for (SpriteBatchIterator it = screen->batches.Begin(); it != screen->batches.End(); ++it) {
            for (u32 i = 0; i < it->BlockCount(); i++) {
                for (u32 k = 0; k < 16; k++) it->block[i].First()[k].Hide();
            }
        }
        D_8038b774.Reset();
        D_8038b774.Begin();
        screen->menu->Update();
        screen->menu->Draw();
        for (SpriteBatchIterator it = screen->batches.Begin(); it != screen->batches.End(); ++it) {
            for (u32 i = 0; i < it->BlockCount(); i++) {
                for (u32 k = 0; k < 16; k++) {
                    if (it->block[i].First()[k].IsShown()) {
                        Handle__8ItemListFPC7Message(&D_8038b774, (const Message *)&it->block[i]);
                        break;
                    }
                }
            }
        }
        TextManager_Draw(D_80361bf8);
        D_8038b774.End();
    }
    if (!InternalMovie_BlocksMemoryCard()) {
        MemoryCard_Poll();
        if (answer) {
            if (answerDelay) answerDelay--;
            if (answerReady && !answerDelay) {
                Answer *a = answer;
                answer = 0;
                a->Give(sda_m74e0->choice, sda_m74e0->choice2);
            }
        }
    }
    Action_RunAfterSpeech();
    Renderer_DrawOpaquePass(&D_80365d8c.picture, 0);
    Renderer_DrawBlendedPass(&D_80365d8c.picture);
    System_ClearDrawLists(&D_80365d8c);
    SoundSystem_Update();
    Profiler_MarkRgb(0xff, 0xff, 0xff);
    System_DrawOverlays(D_80365d8c.x2);
    Profiler_MarkRgb(0xff, 0, 0);
    Time_GetFrameLength(&D_80365d8c, 1);
    return leaving == 0;
}
