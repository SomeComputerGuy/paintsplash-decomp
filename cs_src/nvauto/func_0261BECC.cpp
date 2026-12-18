#include "paintsplash.h"

static void func_0261BECC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261BECC, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r7;

    var_r28 = 0;
    if (gabi::load<s32>(arg0 + 0x142C) > 0) {
        temp_f31 = gabi::load<f32>(0x10090438u); var_r31 = 0; temp_f30 = gabi::load<f32>(0x1009043Cu);
        do {
            temp_r7 = (u32)(arg0 + 8 + var_r31);
            if (gabi::load<s32>(temp_r7 + 0x20) >= 0 && (s32)gabi::load<u8>(temp_r7 + 0x28) != 0 && (s32)gabi::load<u8>(temp_r7 + 0x29) == 0) {
                gabi::store<u8>(temp_r7 + 0x29, 1u);
                gabi::call<void>(0x025A1B34, 0x100906B4, 0x100906B8, 0, 0x21, temp_f31, temp_f31, temp_f30);
            }
            var_r28 += 1;
            var_r31 += 0x34;
        } while (var_r28 < gabi::load<s32>(arg0 + 0x142C));
    }
}

VERIFY(0x0261BECC, func_0261BECC);
