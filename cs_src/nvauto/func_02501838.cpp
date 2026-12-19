#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02501838(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02501838, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r31;
    u32 temp_r6;
    u32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02414A40, (s32)g_100B5EEC.get() + 0x130);
    temp_r6 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x2B8);
    temp_r12 = gabi::load<s32>(temp_r6 + 0x10); var_r3 = 0u;
    if (temp_r12 != 0 != 0) {
        var_r3 = temp_r6;
    }
    temp_r3 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10068D8C, 0);
    temp_r3_2 = gabi::call<s32>(0x025034EC, temp_r3, arg0);
    if (temp_r3_2 >= 0) {
        temp_r31 = (u32)(gabi::load<s32>(temp_r3 + 4) + temp_r3_2 * 0x1C);
        gabi::store<s32>(arg2, gabi::load<s32>(temp_r31 + 0xC));
        gabi::store<s32>(arg1, gabi::load<s32>(temp_r31 + 8));
        gabi::call<void>(0x0211E4A0, arg3, gabi::load<s32>(temp_r31 + 0x10));
        gabi::call<void>(0x0211E4A0, arg4, gabi::load<s32>(temp_r31 + 0x14));
        gabi::call<void>(0x0211E4A0, arg5, gabi::load<s32>(temp_r31 + 0x18));
        return 1;
    }
    return 0;
}

VERIFY(0x02501838, func_02501838);
