#include "paintsplash.h"

static s32 func_02489BA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02489BA4, s32, arg0);
    s32 temp_r3;
    s32 var_r30;
    s32 callRet0;

    var_r30 = 0;
    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg0) == 0 || ((temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))), gabi::call<s32>(0x021B25D0, temp_r3) == 0 == 0) || gabi::call<s32>(0x021B5890, temp_r3) != 0) {
        var_r30 = 1;
    }
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    return var_r30;
}

VERIFY(0x02489BA4, func_02489BA4);
