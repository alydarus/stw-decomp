/* fn_80035d04 @ 80035d04  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; starting draft: upstream context clean draft)
   Override of the pure entity slot +0x120 (DOL vtable 0x803127e8 + 0x120 holds 80035d04; Xbox partner 0x95600, thiscall,
   same control flow; Xbox offsets: Character 0x20e/0x20b/0x20a/0x3a0/0x3aa/0x23c/0x400/0x604/0xdc = GC 0x236/0x233/0x232/
   0x310/0x31a/0x254/0x370/0x53c/0xc4).
   Evidence for the shapes:
   - Character+0x310 is the embedded Health (include/include/character_generated.h): stats pointer at +0, hp at +0xa,
     BattleStats max_health at +0x52 (read with lha, so signed here). hp = stats->max_health is a Health method on Xbox
     (0xa09e0 does it on ecx = Health); written as a Health inline, the owner pointer is reloaded once as in the DOL.
   - +0x233: 0x40 = DEAD (character_generated.h); is_dead() is the only accessor of that bit. The 0x20 bit is copied as
     bool (both sides converted with addic/subfe at 0x80035da8..0x80035db8, src compared with dst).
   - +0x232 alliance: compared signed (cmpw at 0x80035de8) with the owner's value loaded first; fn_80048ac4 takes an int.
   - Activity at Character+0x24c (gc_types.h): u16 flags, id at +8 (0x47/0x48/0x8f); Xbox ORs 0x812 into the flag word
     (bits 1, 4, 11) in one statement; GC sets them byte by byte through one Activity method (set_0812), which also
     keeps the owner pointer in one register as the DOL does (0x80035eec..0x80035f14).
   - copy_alliance: the owner value is read before the source value (0x80035dd8..0x80035de4); the Xbox compares the
     same two bytes before calling 0xa6040 (= fn_80048ac4, int argument: movzx/push).
   - The DOL tests char_type != 1 twice (0x80035f70..0x80035f78); the Xbox build folds it into one compare.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - Class_v80316cf0 / Class_v803145bc: the entity interface read from the DOL vtables 0x80316cf0 and 0x803145bc (Xbox
     0x281d80 / 0x293d00), each slot with the body the DOL installs; same list as fn_801c8300. Called here on
     Character+0x53c: +0x138, +0x13c, +0x144 (virtual calls through r12, which a function-pointer table does not give).
   - Callee shapes (#14): fn_80036020 returns a byte (only caller tests clrlwi. at 0x80035d28; Xbox test al,al);
     fn_8005650c returns a pointer (compared unsigned with the owner at 0x80035f38); fn_8001eba0/fn_8001ec10 receive
     the Activity, an entity and the address of this+0x68 and forward them to fn_80014214; they read the owner word
     at Activity+0x80 (Character+0x2cc). 
   Review evidence: Slot +0x138 forwards r5 to fn_800468e0 (s16) at 8002ec94..9c. The caller loads the last argument from the Character field at 80035e5c. */
//CPP
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

struct V;
struct Class_v80316cf0 {
    virtual int vf008();                            /* +008 800666a4: returns the word at +8 */
    virtual void vf00c();                           /* +00c 8002e550: empty; Xbox ret */
    virtual void vf010();                           /* +010 8002e554: empty; Xbox ret */
    virtual void vf014();                           /* +014 8002e558: empty; Xbox ret */
    virtual void vf018(Class_v80316cf0 *);          /* +018 8002e55c: Xbox ret 4; overrides call slots +0x08 / +0xb0 of the argument */
    virtual void vf01c();                           /* +01c 8002e560: empty; Xbox ret */
    virtual void vf020();                           /* +020 8002e564: empty; Xbox ret */
    virtual void vf024(int);                        /* +024 8002e568: Xbox ret 4; the group override 801750e4 (int arg1) forwards the word to this slot of its members */
    virtual void vf028(int);                        /* +028 8002e56c: Xbox ret 4; the group override 80175164 (int arg1) forwards the word to this slot of its members */
    virtual void vf02c(int);                        /* +02c 8002e570: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf030(int);                        /* +030 8002e5a0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf034(int);                        /* +034 8002e5d0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf038(int);                        /* +038 8002e600: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf03c(int);                        /* +03c 8002e630: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf040(int);                        /* +040 8002e660: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf044(int);                        /* +044 8002e690: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf048(int);                        /* +048 8002e6c0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf04c(int);                        /* +04c 8002e6f0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf050(int);                        /* +050 8002e720: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf054(int);                        /* +054 8002e750: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf058(int);                        /* +058 8002e780: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf05c(int);                        /* +05c 8002e7b0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf060(int);                        /* +060 8002e7e0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf064(int);                        /* +064 8002e810: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf068(int);                        /* +068 8002e840: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf06c(int);                        /* +06c 8002e870: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf070(int);                        /* +070 8002e8a0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf074(int);                        /* +074 8002e8d0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf078(int);                        /* +078 8002e900: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual ~Class_v80316cf0();                     /* +07c 8003ae8c: destructor (deleting flag in r4) */
    virtual Class_v80316cf0 *vf080(int);            /* +080 8002e45c: returns this; Xbox mov eax,ecx / ret 4 (one word, read by no body: int as +0x24..+0x78) */
    virtual Class_v80316cf0 *vf084();               /* +084 8002e458: returns this; Xbox mov eax,ecx / ret */
    virtual void vf088();                           /* +088 8002e460: empty; Xbox ret */
    virtual u8 *vf08c(u8 *);                        /* +08c 8002e464: returns its argument; overrides read bytes from it and return it advanced */
    virtual u8 *vf090(u8 *, int *);                 /* +090 8002e46c: returns its first argument; overrides store bytes there and decrement *second */
    virtual void vf094();                           /* +094 80066a48: empty; Xbox ret */
    virtual V *vf098();                             /* +098 80012ac0: returns 0; the Character override returns this + 0x14 */
    virtual V *vf09c();                             /* +09c 8002a54c: returns vf098() */
    virtual V *vf0a0();                             /* +0a0 8002e474: returns vf098() (Xbox tail jump to the same slot) */
    virtual int vf0a4();                            /* +0a4 8002e4a0: returns 0; Xbox xor eax */
    virtual f32 vf0a8();                            /* +0a8 8002e4a8: returns a float constant (lfs f1 / Xbox fld) */
    virtual f32 vf0ac();                            /* +0ac 8002e4b0: returns a float constant (lfs f1 / Xbox fld) */
    virtual void *vf0b0();                          /* +0b0 80012ac8: returns 0; callers test the result unsigned (cmplwi) */
    virtual int vf0b4();                            /* +0b4 8002e450: returns 0; Xbox xor eax */
    virtual u8 vf0b8();                             /* +0b8 8002e4b8: returns 0; Xbox xor al */
    virtual u8 vf0bc();                             /* +0bc 8002e4c0: returns 0; Xbox xor al */
    virtual u8 vf0c0();                             /* +0c0 8002e4c8: returns 0; Xbox xor al */
    virtual u8 vf0c4();                             /* +0c4 8002e4d0: returns 0; Xbox xor al */
    virtual u8 vf0c8();                             /* +0c8 8002e4d8: returns 0; Xbox xor al */
    virtual u8 vf0cc();                             /* +0cc 80049cb8: returns 0; Xbox xor al */
    virtual u8 vf0d0();                             /* +0d0 8002e4e0: returns 0; Xbox xor al */
    virtual u8 vf0d4();                             /* +0d4 8002e4e8: returns 0; Xbox xor al */
    virtual u8 vf0d8();                             /* +0d8 8002e4f0: returns 0; Xbox xor al */
    virtual u8 vf0dc();                             /* +0dc 8002a544: returns 0; Xbox xor al */
    virtual u8 vf0e0();                             /* +0e0 8002e4f8: returns 0; Xbox xor al */
    virtual u8 vf0e4();                             /* +0e4 8002e500: returns 0; Xbox xor al */
    virtual Class_v80316cf0 *vf0e8();               /* +0e8 80066640: returns EntityManager_get_entity_mapped(&D_8035b330, 0) */
    virtual int vf0ec();                            /* +0ec 8006666c: returns 0; Xbox xor eax */
    virtual int vf0f0();                            /* +0f0 8002e508: returns 0; Xbox xor eax */
    virtual int vf0f4();                            /* +0f4 8002e510: returns 0; Xbox xor eax */
    virtual int vf0f8();                            /* +0f8 8002e518: returns 0; Xbox xor eax */
    virtual int vf0fc();                            /* +0fc 8002e520: returns 0; Xbox xor eax */
    virtual u8 vf100();                             /* +100 8002e528: returns 1; Xbox mov al,1 */
    virtual void vf104(Class_v80316cf0 *, u8);      /* +104 8002e530: Xbox ret 8; override 801bea48 calls slots of the first and is published as (VO *, u8) */
    virtual u8 vf108(void *);                       /* +108 8002e534: returns 1; Xbox mov al,1 / ret 4; overrides read a float at +0x18 of the argument */
    virtual void vf10c(int);                        /* +10c 8002e53c: Xbox ret 4; override 801d09cc published as (T *, int a) */
    virtual void vf110(int);                        /* +110 8002e540: Xbox ret 4; override 801d0a60 is the same body as 801d09cc (T *, int a) */
    virtual void vf114(void *, int, u8);            /* +114 8002e544: Xbox ret 0xc; overrides 801d0528/801d0af4 index a word table with the low byte of the third */
    virtual void vf118(void *, int, u8);            /* +118 8002e548: Xbox ret 0xc; same Xbox default body (0x144ba0) as +0x114 */
    virtual void vf11c(int);                        /* +11c 8002e54c: Xbox ret 4; override 80228620 published as (char *, s32) */
};
struct Class_v803145bc : Class_v80316cf0 {
    virtual void vf120() = 0;                       /* +120 00000000: pure (0 in the DOL, purecall on Xbox); every Xbox override returns with ret, no argument */
    virtual void vf124(Class_v80316cf0 *);          /* +124 8003a504: Xbox ret 4; override 802081a0 compares it with this and stores it */
    virtual void vf128(int, int);                   /* +128 8003a508: Xbox ret 8 */
    virtual void vf12c();                           /* +12c 8002e39c: calls slot +0x94 (Xbox tail jump, so no argument) */
    virtual Class_v803145bc *vf130();               /* +130 8002e3c8: returns this (Xbox mov eax,ecx / ret) */
    virtual void vf134();                           /* +134 8002e3cc: empty; Xbox ret */
    virtual void vf138(Class_v80316cf0 *, short, int, Class_v80316cf0 *); /* +138 8002ec58: Xbox ret 0x10; calls +0xb0 of the first, hands the second unextended to 800468e0's s16; 80035e5c passes the Character in r7 */
    virtual void vf13c(Class_v80316cf0 *, u8);      /* +13c 8002eccc: Xbox ret 8; override 8014e118 reads +0x5a0.. of the first, clrlwi on the second */
    virtual void vf140(Class_v80316cf0 *, u8);      /* +140 8002ecd0: Xbox ret 8; override 8014e0f4 writes +0x239 of the first, clrlwi on the second */
    virtual void vf144();                           /* +144 8002e3d0: empty; Xbox ret */
    virtual int vf148();                            /* +148 8002e3d4: returns 0; Xbox xor eax */
};

struct BattleStats { char p0[0x52]; short max_health; };
struct Health {
    BattleStats *stats;
    char p4[6];
    short hp;
    char pc[0x33 - 0xc];
    s8 x33;
    char p34[0x44 - 0x34];
    void reset_hp() { hp = stats->max_health; }
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1, f8 : 1, f9 : 1, f10 : 1, f11 : 1, : 4;
    char p2[6];
    int id;
    char pc[0x80 - 0xc];
    void set_0812() { f1 = 1; f4 = 1; f11 = 1; }
};
struct F233 { u8 f80 : 1, dead : 1, f20 : 1, : 5; };
struct F236 { u8 : 2, f20 : 1, f10 : 1, : 2, f02 : 1, : 1; };
struct Character : Class_v80316cf0 {
    char p4[0xc4 - 4];
    int char_type;
    char pc8[0x232 - 0xc8];
    u8 alliance;
    F233 f233;
    char p234[2];
    F236 f236;
    char p237[0x24c - 0x237];
    Activity activity;
    char p2cc[0x310 - 0x2cc];
    Health health;
    char p354[0x370 - 0x354];
    Character *last_hitter;
    char p374[0x53c - 0x374];
    Class_v803145bc *order_cur;
    bool is_dead() const { return f233.dead; }
    bool f233_20() const { return f233.f20; }
};
struct O {
    char p0[0x20];
    Character *x20;
    char p24[0x58 - 0x24];
    void *x58;
    Character *x5c;
    void *x60;
    u8 x64;
    char p65[3];
    char x68[0x8c - 0x68];
    int x8c;
    u8 x90;
};

extern Character *sda_m7708;
extern "C" {
u8 fn_80036020(O *o);
void fn_80048ac4(Character *c, int t);
void fn_80047150(Character *c);
void fn_8001eba0(Activity *t, Character *p1, int p2, char *p3);
void fn_8001ec10(Activity *t, void *p1, char *p2);
Character *fn_8005650c(Character *c);
}

static inline void copy_alliance(Character *dst, Character *src) {
    int cur = dst->alliance;
    int g = src->alliance;
    if (g != cur) {
        fn_80048ac4(dst, g);
    }
}

extern "C" void fn_80035d04(O *o) {
    if (o->x58 == 0 && !fn_80036020(o)) {
        return;
    }
    o->x20->f236.f02 = 1;
    o->x20->health.reset_hp();
    if (o->x5c) {
        if (o->x5c->f236.f20) {
            o->x20->f236.f20 = 1;
        } else {
            o->x20->f236.f20 = 0;
        }
        if (o->x5c->f233_20() != o->x20->f233_20()) {
            o->x20->f233.f20 = o->x5c->f233_20();
        }
        copy_alliance(o->x20, o->x5c);
        if (o->x5c->is_dead() || o->x5c->f233.f80) {
            fn_80047150(o->x20);
        } else if ((o->x5c->char_type == 1 || o->x5c->char_type == 0x43) && o->x20->activity.id == 0x47) {
            o->x20->last_hitter = sda_m7708;
            o->x5c->order_cur->vf138(sda_m7708, 0, 6, o->x20);
            o->x20->health.hp = 1;
            o->x90 = 1;
        } else {
            if ((o->x5c->char_type == 1 || o->x5c->char_type == 0x43) && o->x20->activity.id == 0x48) {
                o->x20->last_hitter = sda_m7708;
                o->x5c->order_cur->vf138(sda_m7708, 0, 5, o->x20);
                o->x90 = 1;
            }
            if (o->x20->activity.id != 0x8f) {
                o->x20->activity.set_0812();
                fn_8001eba0(&o->x20->activity, o->x5c, o->x64, o->x68);
            }
        }
        if (fn_8005650c(sda_m7708) == o->x20) {
            o->x5c->order_cur->vf144();
        }
        if (o->x20->f236.f10 && o->x5c->char_type != 1 && o->x5c->char_type != 1) {
            o->x5c->order_cur->vf13c(o->x20, o->x64);
        }
    } else if (o->x60) {
        fn_80048ac4(o->x20, 9);
        o->x8c = o->x20->health.x33;
        if (o->x20->activity.id != 0x8f) {
            o->x20->activity.set_0812();
            fn_8001ec10(&o->x20->activity, o->x60, o->x68);
        }
    }
}
