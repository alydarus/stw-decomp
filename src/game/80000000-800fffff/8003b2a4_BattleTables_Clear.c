/* 8003b2a4 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Calls 801f6c34 (resets the 0x55 tables at 803cce48) with the "tables ready" flag at r13-0x66d0 (801f6cac sets the same
   flag). Shape of the SDK's cbForChangeDiskSync, which the match first recorded it as; the target is the game's function. */
typedef unsigned char u8;
extern u8 sda_m66d0;
void BattleTables_ClearRows(u8 *ready);    /* 801f6c34 does not read it */
void BattleTables_Clear(void) {
    BattleTables_ClearRows(&sda_m66d0);
}
