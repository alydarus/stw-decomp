/* __dt__12ET_CHARACTERFv @ 80171dcc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Deleting destructor (vtable 0x8032c0f4 + 0x7c) of ET_CHARACTER (entity type 2 / 0x02: 80067ad0 case 2 -> 802695ac -> 80171d28 installs 0x8032c0f4; 80172270 spawns the Character; Xbox switch 0x136277 case 0x02 = ET_CHARACTER).
 * GC 8003aeb8..bc clears +8 and +0xc. The inlined teardown restores only 0x80316cf0.
 * Base Entity layout from include/include/entity_iface_803145bc.h (Class_v80316cf0, vtable 0x80316cf0). Member at +0x88 is destroyed via fn_8017446c. */
//CPP
#include "match/ctx.h"

extern "C" void fn_8017446c(void *);

struct V;
struct Entity {
    virtual int vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018(Entity *);
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024(int);
    virtual void vf028(int);
    virtual void vf02c(int);
    virtual void vf030(int);
    virtual void vf034(int);
    virtual void vf038(int);
    virtual void vf03c(int);
    virtual void vf040(int);
    virtual void vf044(int);
    virtual void vf048(int);
    virtual void vf04c(int);
    virtual void vf050(int);
    virtual void vf054(int);
    virtual void vf058(int);
    virtual void vf05c(int);
    virtual void vf060(int);
    virtual void vf064(int);
    virtual void vf068(int);
    virtual void vf06c(int);
    virtual void vf070(int);
    virtual void vf074(int);
    virtual void vf078(int);
    virtual ~Entity() { x8 = 0; xc = 0; }
    virtual Entity *vf080(int);
    virtual Entity *vf084();
    virtual void vf088();
    virtual u8 *vf08c(u8 *);
    virtual u8 *vf090(u8 *, int *);
    virtual void vf094();
    virtual V *vf098();
    virtual V *vf09c();
    virtual V *vf0a0();
    virtual int vf0a4();
    virtual f32 vf0a8();
    virtual f32 vf0ac();
    virtual void *vf0b0();
    virtual int vf0b4();
    virtual u8 vf0b8();
    virtual u8 vf0bc();
    virtual u8 vf0c0();
    virtual u8 vf0c4();
    virtual u8 vf0c8();
    virtual u8 vf0cc();
    virtual u8 vf0d0();
    virtual u8 vf0d4();
    virtual u8 vf0d8();
    virtual u8 vf0dc();
    virtual u8 vf0e0();
    virtual u8 vf0e4();
    virtual Entity *vf0e8();
    virtual int vf0ec();
    virtual int vf0f0();
    virtual int vf0f4();
    virtual int vf0f8();
    virtual int vf0fc();
    virtual u8 vf100();
    virtual void vf104(Entity *, u8);
    virtual u8 vf108(void *);
    virtual void vf10c(int);
    virtual void vf110(int);
    virtual void vf114(void *, int, u8);
    virtual void vf118(void *, int, u8);
    virtual void vf11c(int);
    short x4;
    unsigned short uid;
    int x8, xc;
    short x10;
    u8 b12_0 : 1, b12_1 : 1;
};

struct Member_8017446c {
    void **x0;
    int x4;
    ~Member_8017446c() { fn_8017446c(this); }
};

struct ET_CHARACTER : Entity {
    u8 pad14[0x88 - 0x14];
    Member_8017446c x88;
    virtual void vf018(Entity *); /* 0x80171f40 */
    virtual void vf068(int); /* 0x80171f78 */
    virtual void vf06c(int); /* 0x80171fa8 */
    virtual void vf070(int); /* 0x80171fd8 */
    virtual ~ET_CHARACTER();
    virtual V *vf098(); /* 0x80172008 */
    virtual V *vf09c(); /* 0x8017204c */
    virtual f32 vf0a8(); /* 0x8017207c */
    virtual void *vf0b0(); /* 0x801720dc */
    virtual u8 vf0dc(); /* 0x801745e8 */
    virtual int vf0f8(); /* 0x801720cc */
    virtual int vf0fc(); /* 0x801720c0 */
    virtual u8 vf100(); /* 0x801720e4 */
};

ET_CHARACTER::~ET_CHARACTER() {}
