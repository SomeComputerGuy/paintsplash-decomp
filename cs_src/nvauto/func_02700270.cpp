#include "paintsplash.h"

static void func_02700270(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02700270, void, arg0, arg1, arg2);
    s32 callRet0;

    if (arg1 <= 0xF) {
        gabi::store<s32>(arg0 + arg1 * 4 + 0x1C8, arg2);
        callRet0 = gabi::call<s32>(0x02700268, arg2, arg1);
        gabi::store<u8>(callRet0 + 0x15D, gabi::load<u8>(arg0 + 0x3D));
    }
}

VERIFY(0x02700270, func_02700270);
