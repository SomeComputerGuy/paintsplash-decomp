#include "paintsplash.h"

static s32 func_02008988(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02008988, s32, arg0, arg1);
    u32 temp_r29;
    u32 callRet0;

    if ((u32)arg1 != (u32)arg0) {
        temp_r29 = gabi::call<u32>(0x02008344, arg1);
        callRet0 = gabi::call<u32>(0x02008344, arg0);
        if (temp_r29 == callRet0) {
            gabi::call<void>(0x02008764, arg0, gabi::load<s32>(gabi::load<u32>(arg1 + 0xC) + 4));
            gabi::call<void>(0x020087BC, arg0, gabi::load<s32>(arg0 + 0xC), (s32)gabi::load<u32>(arg1 + 0xC));
        }
    }
    return arg0;
}

VERIFY(0x02008988, func_02008988);
