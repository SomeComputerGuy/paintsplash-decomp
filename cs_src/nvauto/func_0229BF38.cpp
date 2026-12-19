#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0229BF38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229BF38, s32, arg0);
    f32 temp_f0;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x318)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x022A7360, var_r31);
        temp_f0 = g_1002BD20.get();
        gabi::store<s8>(var_r31 + 0x31, (s8)0); gabi::store<f32>(var_r31 + 0x28, temp_f0); gabi::store<s32>(var_r31 + 0xC, 0x1002C9A8); gabi::store<f32>(var_r31 + 0x24, temp_f0); gabi::store<s8>(var_r31 + 0x21, (s8)0); gabi::store<f32>(var_r31 + 0x2C, temp_f0); gabi::store<s8>(var_r31 + 0x30, (s8)0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s32>(var_r31 + 0x34, 0); gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s8>(var_r31 + 0x20, (s8)0); gabi::store<s32>(var_r31 + 0x14, 0); gabi::store<s32>(var_r31 + 0x1C, 0);
        gabi::call<void>(0x0229AE90, var_r31 + 0x38);
        gabi::call<void>(0x0229AFB8, var_r31 + 0xA8);
        gabi::call<void>(0x0229B124, var_r31 + 0x100);
        gabi::call<void>(0x0229B324, var_r31 + 0x278);
        gabi::call<void>(0x0229B3E8, var_r31 + 0x28C);
        gabi::call<void>(0x0229B548, var_r31 + 0x2A8);
        gabi::call<void>(0x0229B6BC);
    }
    return var_r31;
}

VERIFY(0x0229BF38, func_0229BF38);
