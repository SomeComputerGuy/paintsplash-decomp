#include "paintsplash.h"

static void func_020080A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020080A8, void, arg0);
    u32 temp_r31;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    u32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x7C), arg0, 0);
    temp_r28 = gabi::load<s32>(callRet0);
    temp_r29 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0, 1);
    temp_r30 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 2);
    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xCC), arg0);
    callRet1 = gabi::call<s32>(0x02007A74, temp_r28, temp_r29, temp_r30);
    gabi::store<s32>(temp_r31, callRet1);
}

VERIFY(0x020080A8, func_020080A8);
