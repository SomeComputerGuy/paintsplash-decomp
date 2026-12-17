#include "paintsplash.h"

static void func_02024538(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02024538, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    u32 callRet0;
    u32 callRet1;

    callRet0 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x7C), arg0, 0);
    temp_r30 = gabi::load<s32>(callRet0);
    callRet1 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x7C), arg0, 1);
    temp_r31 = gabi::load<s32>(callRet1);
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xCC), arg0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02024400, temp_r3, temp_r30, temp_r31);
    }
}

VERIFY(0x02024538, func_02024538);
