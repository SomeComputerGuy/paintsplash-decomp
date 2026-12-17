#include "paintsplash.h"

static u32 func_020FC410(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FC410, u32, arg0, arg1);
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 callRet0;
    u32 callRet1;

    temp_r4 = gabi::call<s32>(0x020FC39C, arg0);
    temp_r5 = gabi::call<s32>(0x020FC36C, arg1);
    temp_r6 = gabi::call<s32>(0x020FC39C, arg1);
    callRet0 = gabi::call<s32>(0x020FC36C, arg0);
    callRet1 = gabi::call<u32>(0x020FC464, callRet0, temp_r4, temp_r5, temp_r6);
    return callRet1 >> 0x1F;
}

VERIFY(0x020FC410, func_020FC410);
