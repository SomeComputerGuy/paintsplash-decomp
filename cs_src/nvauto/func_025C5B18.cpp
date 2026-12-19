#include "paintsplash.h"

static s32 func_025C5B18(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025C5B18, s32, arg0, arg1, arg2);
    u32 temp_r29;
    u32 temp_r30;
    s32 callRet0;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0 || (gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0 || gabi::call<s32>(0x025D8B7C, gabi::call<s32>(0x02414A40, arg1)) != 0) {
        return 0;
    }
    temp_r30 = (u32)gabi::call<s32>(0x02414A40, arg1);
    temp_r29 = gabi::load<u32>(temp_r30 + 0xC);
    callRet0 = gabi::call<s32>(0x02414A40, arg2);
    return gabi::call_ptr<s32>(gabi::load<u32>(temp_r29 + 0xCC), temp_r30, callRet0);
}

VERIFY(0x025C5B18, func_025C5B18);
