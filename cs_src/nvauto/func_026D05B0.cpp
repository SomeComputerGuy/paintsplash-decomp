#include "paintsplash.h"

static s32 func_026D05B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D05B0, s32, arg0, arg1);
    u32 temp_r3;
    u32 temp_r11;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x026D0464, arg1);
    if (callRet0 != 2 || ((temp_r11 = (u32)(arg1 & 0xFFFFFF)), (temp_r3 = (u32)gabi::call<s32>(0x026D03D4, arg0)), temp_r11 < gabi::load<u32>(temp_r3) == 0)) {
        return 0;
    }
    return (s32)(temp_r3 + gabi::load<s32>(temp_r3 + temp_r11 * 8 + 8));
}

VERIFY(0x026D05B0, func_026D05B0);
