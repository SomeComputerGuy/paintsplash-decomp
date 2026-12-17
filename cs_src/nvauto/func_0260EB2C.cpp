#include "paintsplash.h"

static s32 func_0260EB2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260EB2C, s32, arg0);
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02630134, gabi::load<s32>(arg0 + 0x50));
    if (callRet0 == 0 || gabi::call<s32>(0x02630134, gabi::load<s32>(arg0 + 0x54)) == 0 || gabi::call<s32>(0x0260EA84, gabi::load<s32>(arg0 + 0x1B0)) == 0 || ((temp_r3 = gabi::load<u32>(arg0 + 0x5C)), gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3) == 0 != 0) || gabi::call<s32>(0x0233A9A8, gabi::load<s32>(arg0 + 0x44)) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0260EB2C, func_0260EB2C);
