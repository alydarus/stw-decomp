/* 80164564 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Calls 80164588 on the list at r13-0x6c50 (the list 80034850 pushes onto). Shape of the SDK's cbForChangeDiskSync,
   which the match first recorded it as; the target is the game's function. */
typedef struct A A;
extern A *sda_m6c50;
void fn_80164588(A **list);
void fn_80164564(void) {
    fn_80164588(&sda_m6c50);
}
