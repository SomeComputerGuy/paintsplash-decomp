#include "paintsplash.h"

static u8 func_0222E54C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222E54C, u8, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r28;
    u8 var_r31;
    u32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::load<u32>(arg0);
    if (temp_r3 != 0u && gabi::load<u32>(temp_r3 + 8) == gabi::load<u32>(arg0 + 4)) {
        var_r28 = gabi::load<s32>(temp_r3 + 0x18); var_r27 = 0;
        if (var_r28 > 0) {
loop_3:
            temp_r3_2 = gabi::call<s32>(0x0222AD5C, (s32)gabi::load<u32>(arg0), var_r27);
            if (temp_r3_2 != 0) {
                temp_r30 = gabi::load<s32>(gabi::load<u32>(temp_r3_2 + 0xFC) + 0x78);
                if (temp_r30 != 0) {
                    var_r31 = 0u;
                    callRet0 = gabi::call<s32>(0x02358500, temp_r30, arg1);
                    if (callRet0 == 0 && gabi::call<s32>(0x02358510, temp_r30, arg1) != 0) {
                        var_r31 = 1u;
                    }
                    return var_r31;
                }
            }
            var_r28 -= 1;
            var_r27 += 1;
            if (var_r28 != 0) {
                goto loop_3;
            }
            return 1u;
        }
    }
    return 1u;
}

VERIFY(0x0222E54C, func_0222E54C);
