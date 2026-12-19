#include "paintsplash.h"

static s32 func_0222E624(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222E624, s32, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_3;
    s32 var_r28;
    s32 var_r29;
    u32 temp_r3_2;

    temp_r3_2 = gabi::load<u32>(arg0);
    if (temp_r3_2 != 0u && gabi::load<u32>(temp_r3_2 + 8) == gabi::load<u32>(arg0 + 4)) {
        var_r28 = gabi::load<s32>(temp_r3_2 + 0x18); var_r29 = 0;
        if (var_r28 > 0) {
loop_3:
            temp_r3_3 = gabi::call<s32>(0x0222AD5C, (s32)gabi::load<u32>(arg0), var_r29);
            if (temp_r3_3 != 0) {
                temp_r3 = gabi::load<s32>(gabi::load<u32>(temp_r3_3 + 0xFC) + 0x78);
                if (temp_r3 != 0) {
                    return gabi::call<s32>(0x02358524, temp_r3, arg1);
                }
            }
            var_r28 -= 1;
            var_r29 += 1;
            if (var_r28 != 0) {
                goto loop_3;
            }
            return 1;
        }
    }
    return 1;
}

VERIFY(0x0222E624, func_0222E624);
