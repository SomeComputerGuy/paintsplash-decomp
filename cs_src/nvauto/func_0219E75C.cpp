#include "paintsplash.h"
#include "g_globals.h"

static void func_0219E75C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219E75C, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r27;
    s32 var_r28;

    gabi::call<void>(0x0217B5F0, arg0);
    temp_f31 = g_1001FBA8.get(); var_r28 = arg0 + 0x1F0; var_r27 = 0x63;
    temp_f30 = temp_f31;
    do {
        var_r28 += 0x6C;
        gabi::call<void>(0x02130AFC, var_r28);
        gabi::store<s8>(var_r28 + 0x62, (s8)0);
        var_r27 -= 1;
        gabi::store<f32>(var_r28 + 0x4C, temp_f30); gabi::store<s8>(var_r28 + 0x60, (s8)0); gabi::store<f32>(var_r28 + 0x3C, temp_f30); gabi::store<f32>(var_r28 + 0x44, temp_f30); gabi::store<f32>(var_r28 + 0x50, temp_f30); gabi::store<s32>(var_r28 + 0x5C, 0); gabi::store<f32>(var_r28 + 0x54, temp_f30); gabi::store<f32>(var_r28 + 0x40, temp_f30); gabi::store<f32>(var_r28 + 0x48, temp_f30); gabi::store<s8>(var_r28 + 0x61, (s8)0); gabi::store<s32>(var_r28 + 0x58, -1);
    } while (var_r27 != 0);
    gabi::store<s32>(arg0 + 0x2C20, -1); gabi::store<s32>(arg0 + 0x2C24, 0);
    gabi::call<void>(0x021990A0, arg0, 0);
    gabi::store<s8>(arg0 + 0x2C5D, (s8)0); gabi::store<s8>(arg0 + 0x2C4C, (s8)0); gabi::store<s32>(arg0 + 0x2C70, 0); gabi::store<s32>(arg0 + 0x2C3C, 0); gabi::store<s32>(arg0 + 0x2C38, -1); gabi::store<s8>(arg0 + 0x2C4B, (s8)0); gabi::store<s8>(arg0 + 0x2C4A, (s8)0); gabi::store<s32>(arg0 + 0x2C30, 0); gabi::store<s8>(arg0 + 0x2C49, (s8)0); gabi::store<s8>(arg0 + 0x2C48, (s8)0); gabi::store<f32>(arg0 + 0x2C40, temp_f31); gabi::store<s32>(arg0 + 0x2C34, -1);
}

VERIFY(0x0219E75C, func_0219E75C);
