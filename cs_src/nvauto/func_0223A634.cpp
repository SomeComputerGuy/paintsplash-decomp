#include "paintsplash.h"

static s32 func_0223A634(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223A634, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x025DDDF4);
    if (!(callRet0 & 0x10) && gabi::load<s32>(arg0 + 0x4C) == 1 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x34) + 0x1C), arg0) != 0) {
        gabi::call<void>(0x022355C8, arg0);
    }
    return 1;
}

VERIFY(0x0223A634, func_0223A634);
