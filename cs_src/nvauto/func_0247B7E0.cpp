#include "paintsplash.h"

static void func_0247B7E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247B7E0, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x025A51D4, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x384), callRet0); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; temp_r4 = temp_retR4;
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0247B7E0, func_0247B7E0);
