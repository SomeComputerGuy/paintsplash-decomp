#include "paintsplash.h"

static s32 func_021F0FF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021F0FF4, s32, arg0, arg1);
    s32 temp_r3;
    u32 var_r7;
    u32 var_r9;

    var_r7 = (u32)(arg0 - 1);
    do {
        var_r7 += 1;
    } while ((s32)gabi::load<u8>(var_r7) != 0);
    var_r9 = (u32)(arg1 - 1);
    do {
        var_r9 += 1;
    } while ((s32)gabi::load<u8>(var_r9) != 0);
    temp_r3 = gabi::call<s32>(0x02414110, (s32)(var_r7 - arg0 + (var_r9 - arg1) + 1), 4);
    gabi::call<s32>(0x02747AE0, temp_r3, arg0);
    return temp_r3;
}

VERIFY(0x021F0FF4, func_021F0FF4);
