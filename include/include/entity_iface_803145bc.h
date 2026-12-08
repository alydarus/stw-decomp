/* Entity interface 0x80316cf0 and order/state interface 0x803145bc (GC vtables; Xbox 0x281d80 / 0x293d00).
   AI-generated: Claude Opus 5.5 (gama20000). Same slot list, bodies and evidence as the block proposed in PR #69
   (80035d04, 801c8300); kept here once for the three Character+0x53c callers 80053b04, 8004fe54 and 800468e0.
   Change from that block: +0x128 takes (entity, order). The Xbox order switch 0xa5410 pushes the Character and the
   new order before `call [eax+0x120]` (0xa5445/46, Xbox +0x120 = GC +0x128), and GC 80046a14/18 passes the same two
   (Character in r4, Character+0x544 in r5). Overrides 8003a508/8014c848 are empty; none reads them as integers. */
#ifndef ENTITY_IFACE_803145BC_H
#define ENTITY_IFACE_803145BC_H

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
    virtual ~Class_v803145bc();                     /* +07c 8002e324: its own destructor (the base one is 8003ae8c); 800456fc deletes orders through it */
    virtual void vf120() = 0;                       /* +120 00000000: pure (0 in the DOL, purecall on Xbox); every Xbox override returns with ret, no argument */
    virtual void vf124(Class_v80316cf0 *);          /* +124 8003a504: Xbox ret 4; override 802081a0 compares it with this and stores it */
    virtual void vf128(Class_v80316cf0 *, Class_v803145bc *); /* +128 8003a508: Xbox ret 8; caller 0xa5410 passes the Character and the new order */
    virtual void vf12c();                           /* +12c 8002e39c: calls slot +0x94 (Xbox tail jump, so no argument) */
    virtual Class_v803145bc *vf130();               /* +130 8002e3c8: returns this (Xbox mov eax,ecx / ret) */
    virtual void vf134();                           /* +134 8002e3cc: empty; Xbox ret */
    virtual void vf138(Class_v80316cf0 *, int, int, Class_v80316cf0 *); /* +138 8002ec58: Xbox ret 0x10; calls +0xb0 of the first and hands the second to 800468e0; 80035e5c passes the Character in r7; 80053b78..ba4 passes the fctiwz word without extsh; 8004fec0..d0 passes literal zero in this slot */
    virtual void vf13c(Class_v80316cf0 *, u8);      /* +13c 8002eccc: Xbox ret 8; override 8014e118 reads +0x5a0.. of the first, clrlwi on the second */
    virtual void vf140(Class_v80316cf0 *, u8);      /* +140 8002ecd0: Xbox ret 8; override 8014e0f4 writes +0x239 of the first, clrlwi on the second */
    virtual void vf144();                           /* +144 8002e3d0: empty; Xbox ret */
    virtual int vf148();                            /* +148 8002e3d4: returns 0; Xbox xor eax */
};


#endif
