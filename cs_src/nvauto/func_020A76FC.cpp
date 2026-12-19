#include "paintsplash.h"

static s32 func_020A76FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A76FC, s32, arg0);
    s32 temp_r0;
    s32 temp_r11;
    u32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x020A7684, arg0);
    if (callRet0 == 0 || gabi::call<s32>(0x020A7280, arg0) != 0 && (((temp_r0 = (s32)(gabi::load<u32>(arg0 + 0xC) >> 0x1D & 1)), temp_r0 == 0 != 0) || gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x9C) & 0x10) && gabi::load<s32>(arg0 + 8) == 0 && (((temp_r12 = gabi::load<u32>(arg0 + 4)), (temp_r11 = gabi::load<s32>(temp_r12 + 0x9C)), (temp_r11 & 1) == 0 == 0) && gabi::load<s32>(temp_r12 + 0xE8) == 0 || temp_r11 & 0x20000000 && temp_r0 == 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x020A76FC, func_020A76FC);
