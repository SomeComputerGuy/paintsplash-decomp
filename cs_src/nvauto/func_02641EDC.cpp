#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02641EDC()
{
    PAINTSPLASH_FUNC(0x02641EDC, s32);
    s32 temp_r12;
    u32 temp_r11;
    u32 var_r3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, (s32)g_100B5EEC.get() + 0x148);
    temp_r11 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x2B8);
    temp_r12 = gabi::load<s32>(temp_r11 + 0x10); var_r3 = 0u;
    if (temp_r12 != 0 != 0) {
        var_r3 = temp_r11;
    }
    callRet1 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10093690, 0);
    return gabi::load<s32>(callRet1 + 4);
}

VERIFY(0x02641EDC, func_02641EDC);
