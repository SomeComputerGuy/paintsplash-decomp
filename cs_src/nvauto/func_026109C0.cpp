#include "paintsplash.h"

static void func_026109C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026109C0, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r4;
    u32 var_r12;
    u32 temp_r27;
    u32 temp_r27_2;
    s32 callRet0;

    temp_r27 = (u32)(arg0 + arg1 * 0x10);
    temp_r27_2 = temp_r27 + 0x158;
    callRet0 = gabi::call<s32>(0x022035BC, gabi::load<s32>(temp_r27 + 0x158));
    temp_r4 = gabi::load<s32>(callRet0);
    var_r12 = (u32)(temp_r4 - 1);
    do {
        var_r12 += 1;
    } while ((s32)gabi::load<u8>(var_r12) != 0);
    gabi::call<void>(0x020009DC, arg2, temp_r4, (s32)(var_r12 - temp_r4));
    gabi::store<f32>(arg3, gabi::load<f32>(temp_r27_2 + 4));
    gabi::store<f32>(arg4, gabi::load<f32>(temp_r27_2 + 8));
    gabi::store<f32>(arg5, gabi::load<f32>(temp_r27_2 + 0xC));
}

VERIFY(0x026109C0, func_026109C0);
