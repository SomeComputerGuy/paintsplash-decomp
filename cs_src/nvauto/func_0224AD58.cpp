#include "paintsplash.h"

static u8 func_0224AD58(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224AD58, u8, arg0, arg1, arg2);
    u32 temp_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x022E1B38);
    if (callRet0 != 0) {
        return 0u;
    }
    temp_r29 = (u32)(arg1 + 0x118);
    callRet1 = gabi::call<s32>(0x0231C808, arg2);
    if (callRet1 == 0 && gabi::call<s32>(0x0231D034, arg2) == 0) {
        if ((s32)gabi::load<u8>(temp_r29 + 1) != 0) {
            return 1u;
        }
        if (arg2 != 0) {
            goto block_9;
        }
        goto block_12;
    }
    gabi::store<u8>(arg1 + 0x118, 0u);
    gabi::store<u8>(temp_r29 + 1, 0u);
    if (arg2 != 0) {
block_9:
        callRet2 = gabi::call<s32>(0x02320730, arg2);
        if (callRet2 != 0 && gabi::call<s32>(0x02320F20, arg2) != 0) {
            gabi::store<u8>(arg1 + 0x118, 1u);
            return gabi::load<u8>(temp_r29 + 1);
        }
        goto block_12;
    }
block_12:
    if ((s32)gabi::load<u8>(arg1 + 0x118) != 0) {
        gabi::store<u8>(temp_r29 + 1, 1u);
    }
    gabi::store<u8>(arg1 + 0x118, 0u);
    return gabi::load<u8>(temp_r29 + 1);
}

VERIFY(0x0224AD58, func_0224AD58);
