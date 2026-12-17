#include "paintsplash.h"

static void func_02050C7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02050C7C, void, arg0, arg1, arg2, arg3);
    s32 var_r0;

    if (gabi::call<s32>(0x02050AE8, arg0) >= 0) {
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 8, 0xFE);
        var_r0 = 0;
        if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x38) + 0x20DF) == 0) {
            var_r0 = 1;
        }
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x20, var_r0);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x24, 0);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x10, (s32)(arg1 & ~0xFFF00000u | arg2 << 0x14));
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x30) + 0x14, arg3);
        gabi::call<s32>(0x02050BC8, arg0, 0xAF, 0);
    }
}

VERIFY(0x02050C7C, func_02050C7C);
