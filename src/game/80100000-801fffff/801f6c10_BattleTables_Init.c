/* 801f6c10 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Calls 801f6cac (sets the "tables ready" flag at r13-0x66d0 and fills the 0x55 tables at 803cce48). Shape of the SDK's
   cbForChangeDiskSync, which the match first recorded it as; the target is the game's function. */
typedef unsigned char u8;
extern u8 sda_m66d0;
void BattleTables_SetUp(u8 *ready);
void BattleTables_Init(void) {
    BattleTables_SetUp(&sda_m66d0);
}
