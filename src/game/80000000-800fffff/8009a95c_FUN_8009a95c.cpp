/* FUN_8009a95c @ 8009a95c  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued lifter output. Clears the owner's three arrays (+0x1c and +0x24
   through fn_8009f014, +0x14 through fn_8009f0b0: both free the data with fn_80268d78 when it is set and zero
   the data and count words) and then frees and clears each of the five blocks at +0x0..+0x10.
   Same owner as fn_8009c72c (its 0x1c-byte entry array at +0x14 is cleared with fn_8009f0b0 there too).
   Called from 8006a10c and 8009a900. The release helper is for readability only: five plain ifs give the same code.
   Both array-cleanup reference objects export the address-based fn_ names. */
struct Array { void *data; int count; };
struct List { void *data; int count; };
struct Owner {
    void *block[5];
    Array x14;
    List x1c;
    List x24;
};
extern "C" {
void fn_8009f014(List *l);
void fn_8009f0b0(Array *a);
void fn_80268d78(void *p);
void FUN_8009a95c(Owner *o);
}
static inline void release(void *&p)
{
    if (p) {
        fn_80268d78(p);
        p = 0;
    }
}
void FUN_8009a95c(Owner *o)
{
    fn_8009f014(&o->x1c);
    fn_8009f0b0(&o->x14);
    fn_8009f014(&o->x24);
    release(o->block[0]);
    release(o->block[1]);
    release(o->block[2]);
    release(o->block[3]);
    release(o->block[4]);
}
