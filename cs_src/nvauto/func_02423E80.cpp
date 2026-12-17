#include "paintsplash.h"

static void func_02423E80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02423E80, void, arg0);
    f32 callRet0;
    f32 callRet1;

    callRet0 = gabi::call<f32>(0x0243BE8C, gabi::load<s32>(0x100B5EDCu));
    gabi::store<f32>(arg0, callRet0);
    callRet1 = gabi::call<f32>(0x0243BE94, gabi::load<s32>(0x100B5EDCu));
    gabi::store<f32>(arg0 + 4, callRet1);
}

VERIFY(0x02423E80, func_02423E80);
