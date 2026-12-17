#include "paintsplash.h"

static void func_02006A98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02006A98, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x11C), arg0, 0x3E8);
    if (callRet0 != 0) {
        gabi::call<void>(0x02006A78);
    }
}

VERIFY(0x02006A98, func_02006A98);
