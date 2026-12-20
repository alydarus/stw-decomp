/* BlockModule_retarget @ 8012e9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
struct BF75 { u8 :3; u8 f4 : 1; u8 :4; };
void fn_8012e9ec(char *arg0, char *arg1) {
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    char *temp_r5;
    char *temp_r5_2;
    char *temp_r6;

    if (((u8) M2C_FIELD(arg0, u8 *, 0x74) >> 5U) & 1) {
        temp_r6 = M2C_FIELD(arg0, char **, 0x44);
        if (temp_r6 != NULL) {
            temp_r5 = M2C_FIELD(arg0, char **, 0x2C);
            temp_f3 = M2C_FIELD(temp_r5, f32 *, 0x1C);
            temp_f4 = temp_f3 - M2C_FIELD(temp_r6, f32 *, 0x1C);
            temp_f2 = M2C_FIELD(temp_r5, f32 *, 0x14);
            temp_f5 = temp_f3 - M2C_FIELD(arg1, f32 *, 0x1C);
            temp_f3_2 = temp_f2 - M2C_FIELD(temp_r6, f32 *, 0x14);
            temp_f2_2 = temp_f2 - M2C_FIELD(arg1, f32 *, 0x14);
            if (((temp_f3_2 * temp_f3_2) + (temp_f4 * temp_f4)) > ((temp_f2_2 * temp_f2_2) + (temp_f5 * temp_f5))) {
                M2C_FIELD(arg0, char **, 0x44) = arg1;
                if (arg1 != NULL) {
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, u16 *, 6);
                }
            }
        } else {
            M2C_FIELD(arg0, char **, 0x44) = arg1;
            if (arg1 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, u16 *, 6);
            }
        }
    }
    temp_r5_2 = M2C_FIELD(arg0, char **, 0x2C);
    ((struct BF75 *)(arg0 + 0x75))->f4 = (s8) M2C_FIELD(temp_r5_2, u8 *, 0x341) >= (s8) M2C_FIELD(M2C_FIELD(temp_r5_2, char **, 0x310), u8 *, 0x61);
}
