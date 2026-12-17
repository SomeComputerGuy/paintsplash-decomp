#include "paintsplash.h"

static void func_02296884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02296884, void, arg0);
    u32 temp_r5;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r3;
    s32 temp_r8;
    u32 temp_r3_2;
    s32 callRet0;

    gabi::store<s8>(arg0, (s8)0);
    callRet0 = gabi::call<s32>(0x02294EAC);
    gabi::call<void>(0x0223E36C, callRet0, 0xB, gabi::load<f32>(0x1002B68Cu), gabi::load<f32>(0x1002B6B0u));
    temp_r3 = gabi::call<s32>(0x02294ED4);
    temp_r8 = gabi::load<s32>(arg0 + 0x30); temp_r10 = gabi::load<s32>(arg0 + 0x34); temp_r0 = gabi::load<s32>(arg0 + 0x38);
    gabi::store<s32>(temp_r3 + 0x60, temp_r8); gabi::store<s32>(temp_r3 + 0x64, temp_r10); gabi::store<s32>(temp_r3 + 0x68, temp_r0);
    temp_r3_2 = (u32)gabi::call<s32>(0x02294EAC);
    temp_r5 = gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x168) + 0x1C);
    gabi::call_ptr<void>(temp_r5, temp_r3_2, -1, temp_r5);
}

VERIFY(0x02296884, func_02296884);
