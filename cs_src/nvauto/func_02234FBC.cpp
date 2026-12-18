#include "paintsplash.h"

static u8 func_02234FBC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02234FBC, u8, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 callRet0;
    s32 callRet1;

    temp_r29 = arg1 * 4; temp_r30 = arg0 + 4;
    temp_r3_2 = gabi::load<u32>(temp_r30 + temp_r29);
    if (temp_r3_2 == 0u || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x34) + 0x24), temp_r3_2, arg2, arg2) == 0) {
        return 0u;
    }
    temp_r3 = gabi::load<u32>(temp_r30 + temp_r29);
    callRet0 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x34) + 0x24), temp_r3, arg2);
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x34) + 0x4C), callRet0);
    return (u8)(callRet1 ^ 1);
}

VERIFY(0x02234FBC, func_02234FBC);
