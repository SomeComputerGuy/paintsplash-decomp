#include "paintsplash.h"

static void func_0231DA2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0231DA2C, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0231BCC0, arg0);
    if ((callRet0 == 0 || (s32)gabi::cpu->r[8] != 0) && (!(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg0) + 0x18) >> 7 & 1) || arg1 == 2)) {
        gabi::store<s32>(arg0 + 0xCB8, arg3); gabi::store<s32>(arg0 + 0xCA8, arg1); gabi::store<s32>(arg0 + 0xCB4, 0); gabi::store<s8>(arg0 + 0xCB0, (s8)1); gabi::store<s32>(arg0 + 0xCAC, arg2); gabi::store<s32>(arg0 + 0xCBC, arg4);
    }
}

VERIFY(0x0231DA2C, func_0231DA2C);
