#include "paintsplash.h"

static s32 func_0201520C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0201520C, s32, arg0, arg1, arg2);
    s32 temp_r28;
    s32 temp_r6;
    s32 var_r31;

    temp_r6 = gabi::load<s32>(arg0 + 4);
    var_r31 = temp_r6;
    if ((s32)gabi::load<u8>(arg1 + 0x31) == 0) {
        temp_r28 = gabi::call<s32>(0x02014B8C, arg0, temp_r6, arg2, temp_r6, arg1 + 0xC, (s32)gabi::load<u8>(arg1 + 0x30));
        if ((s32)gabi::load<u8>(var_r31 + 0x31) != 0) {
            var_r31 = temp_r28;
        }
        gabi::store<s32>(temp_r28, gabi::call<s32>(0x0201520C, arg0, gabi::load<s32>(arg1), temp_r28));
        gabi::store<s32>(temp_r28 + 8, gabi::call<s32>(0x0201520C, arg0, gabi::load<s32>(arg1 + 8), temp_r28));
    }
    return var_r31;
}

VERIFY(0x0201520C, func_0201520C);
