/* MedusaBeamLight_Start @ 8021754c  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Stores the light's intensity, then, when the light has no slot yet (slot == -1), starts one
   in the light set at 8038d9e0 through LightList_AddTemporary with a green colour and keeps the slot number;
   otherwise refreshes the existing slot through MedusaBeamLight_SetPosition (which itself rereads the slot at +4).
   - The vector is forwarded unchanged. 80215ad0 / 80215bd8 initialise xyz only; 800e0e20 or 80217698
     reads the fourth float (+0xc). The original caller leaves that stack word unset.
     The optional vector in r7 passes through r8 at 800e035c and is read at 800e0e68..80 when present.
   - The colour is a local with an initialiser written after the intensity store: its .sdata2 bytes are
     read after the stfs (80217560..80217568); a static const copied earlier is hoisted above the store.
   - .sdata2 (checked by hand): colour 0x80, 0xff, 0x80 at r2-0x3f24, 1.0f at r2-0x3f70. */
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
struct C3 { u8 r, g, b; };
struct Light { f32 f; s8 slot; };
extern "C" {
struct Set;
extern Set D_8038d9e0;
s8 LightList_AddTemporary(Set *set, const f32 *v, const C3 *c, int a, const f32 *extra, f32 f, f32 g);
void MedusaBeamLight_SetPosition(Light *l, const f32 *v);
void MedusaBeamLight_Start(Light *l, const f32 *v, f32 f);
}
void MedusaBeamLight_Start(Light *l, const f32 *v, f32 f)
{
    l->f = f;
    C3 c = { 0x80, 0xff, 0x80 };
    if (l->slot == -1) {
        l->slot = LightList_AddTemporary(&D_8038d9e0, v, &c, 0, 0, l->f, 1.0f);
    } else {
        MedusaBeamLight_SetPosition(l, v);
    }
}
