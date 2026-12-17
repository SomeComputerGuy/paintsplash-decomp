#include "paintsplash.h"

static s32 func_02026488(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02026488, s32, arg0, arg1);
    u32 temp_r31;
    u32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r3 = gabi::load<u32>(arg0 + 4);
    temp_r30 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xC), temp_r3);
    temp_r3_2 = gabi::load<u32>(arg0 + 4); temp_r31 = gabi::load<u32>(gabi::load<u32>(temp_r30) + 0x224);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x84), temp_r3_2, 0);
    gabi::call_ptr<void>(temp_r31, temp_r30, arg1, callRet0);
    return (gabi::load<s32>(arg0) ^ arg1) == 0;
}

VERIFY(0x02026488, func_02026488);
