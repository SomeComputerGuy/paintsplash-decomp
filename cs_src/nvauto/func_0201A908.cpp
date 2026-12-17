#include "paintsplash.h"

static s32 func_0201A908(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0201A908, s32, arg0, arg1);
    s32 temp_r5;
    s32 callRet0;
    s32 callRet1;

    temp_r5 = gabi::load<s32>(arg0 + 0x18);
    if (gabi::load<u32>(arg1 + 0x1C) >= 0x10) {
        callRet0 = gabi::call<s32>(0x02012994, arg0, 0, temp_r5, gabi::load<s32>(arg1 + 0x14), gabi::load<s32>(arg1 + 0x18));
        return callRet0 == 0;
    }
    callRet1 = gabi::call<s32>(0x02012994, arg0, 0, temp_r5, arg1 + 4, gabi::load<s32>(arg1 + 0x18));
    return callRet1 == 0;
}

VERIFY(0x0201A908, func_0201A908);
