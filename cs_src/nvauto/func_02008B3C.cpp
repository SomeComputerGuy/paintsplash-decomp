#include "paintsplash.h"

static void func_02008B3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008B3C, void, arg0);
    s32 temp_r29;
    s32 temp_r30;
    s32 callRet0;

    temp_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0, 0);
    temp_r30 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 1);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    gabi::call<void>(0x02008A8C, callRet0, temp_r29, temp_r30);
}

VERIFY(0x02008B3C, func_02008B3C);
