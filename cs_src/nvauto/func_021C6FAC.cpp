#include "paintsplash.h"
#include "Class_021C6FAC.h"

static void func_021C6FAC(Class_021C6FAC* arg0)
{
    PAINTSPLASH_FUNC(0x021C6FAC, void, arg0);
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r28;
    s32 var_r3;
    s32 var_r3_2;
    u8 temp_r12;
    u8 temp_r31;
    u8 var_r0;
    u8 var_r8;
    u32 temp_r10;

    if ((s32)arg0->field_0x98.get() != 0) {
        var_r28 = 0; var_r27 = 0x10; temp_r29 = gabi::ea(arg0) + 0xA4; temp_r31 = (u8)(arg0->field_0xE4.get() ^ 1);
loop_2:
        temp_r3 = gabi::load<s32>(temp_r29 + var_r28);
        if (temp_r3 != 0) {
            temp_r10 = (u32)gabi::call<s32>(0x021C888C, temp_r3);
            temp_r12 = gabi::load<u8>(temp_r10 + 0x84);
            if ((s32)temp_r31 != 0) {
                gabi::store<s8>(temp_r10 + 0x84, (s8)(temp_r12 | 8));
                var_r3 = gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r29 + var_r28));
                var_r0 = gabi::load<u8>(var_r3 + 0x84);
                if ((u8)(arg0->field_0xE5.get() ^ 1) != 0) {
                    goto block_7;
                }
                goto block_9;
            }
            gabi::store<s8>(temp_r10 + 0x84, (s8)(temp_r12 & 0xF7));
            var_r3 = gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r29 + var_r28));
            var_r0 = gabi::load<u8>(var_r3 + 0x84);
            if ((u8)(arg0->field_0xE5.get() ^ 1) != 0) {
block_7:
                gabi::store<s8>(var_r3 + 0x84, (s8)(var_r0 | 0x40));
                var_r3_2 = gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r29 + var_r28));
                var_r8 = gabi::load<u8>(var_r3_2 + 0x84);
                if ((s32)arg0->field_0xE6.get() != 0) {
                    goto block_10;
                }
                goto block_12;
            }
block_9:
            gabi::store<s8>(var_r3 + 0x84, (s8)(var_r0 & 0xBF));
            var_r3_2 = gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r29 + var_r28));
            var_r8 = gabi::load<u8>(var_r3_2 + 0x84);
            if ((s32)arg0->field_0xE6.get() != 0) {
block_10:
                var_r27 -= 1;
                var_r28 += 4;
                gabi::store<s8>(var_r3_2 + 0x84, (s8)(var_r8 | 0x80));
                if (var_r27 == 0) {
                    return;
                }
                goto loop_2;
            }
block_12:
            gabi::store<s8>(var_r3_2 + 0x84, (s8)(var_r8 & 0x7F));
            goto block_13;
        }
block_13:
        var_r27 -= 1;
        var_r28 += 4;
        if (var_r27 == 0) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x021C6FAC, func_021C6FAC);
