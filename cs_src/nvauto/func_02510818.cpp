#include "paintsplash.h"

static void func_02510818(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02510818, void, arg0, arg1, arg2);
    s32 callRet0;

    if (arg1 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, arg1, 0, 0);
        return;
    }
    callRet0 = gabi::call<s32>(0x0226449C, arg0, arg2);
    if (callRet0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, arg2, 0, 0);
    }
}

VERIFY(0x02510818, func_02510818);
