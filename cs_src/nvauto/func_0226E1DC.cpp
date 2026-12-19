#include "paintsplash.h"
#include "Class_0226E1DC.h"

static void func_0226E1DC(Class_0226E1DC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0226E1DC, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;

    gabi::store<s8>(gabi::ea(arg0), (s8)1);
    temp_r3 = gabi::call<s32>(0x02271240, gabi::ea(arg0) + 4);
    gabi::call<void>(0x021C7C20, temp_r3, arg1);
    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xC4), temp_r3, arg1, arg2);
    gabi::call<void>(0x02271220, gabi::ea(arg0) + 4);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x24) + 0xB4), arg1);
    gabi::store<s32>(temp_r31 + 0xAC, callRet0);
    gabi::call<void>(0x02270824, gabi::ea(arg0) + 4, arg2, 0, 0);
}

VERIFY(0x0226E1DC, func_0226E1DC);
