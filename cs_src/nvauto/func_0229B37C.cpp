#include "paintsplash.h"
#include "Class_022A1830.h"
#include "g_globals.h"

static void func_0229B37C(Class_022A1830* arg0)
{
    PAINTSPLASH_FUNC(0x0229B37C, void, arg0);
    f32 temp_f0;
    s32 temp_r7;
    s32 var_ctr;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r8;

    var_r12 = 0;
    temp_f0 = g_1002BD20.get();
    var_ctr = 0xD;
    do {
        temp_r7 = (s32)arg0->mSlots0x10.get();
        gabi::store<s32>(temp_r7 + var_r12, (s32)temp_f0);
        temp_r11 = (u32)(temp_r7 + var_r12);
        gabi::store<f32>(temp_r11 + 4, temp_f0);
        gabi::store<f32>(temp_r11 + 8, temp_f0);
        temp_r6 = (u32)((s32)arg0->mSlots0x10.get() + var_r12);
        gabi::store<f32>(temp_r6 + 0xC, temp_f0);
        gabi::store<f32>(temp_r6 + 0x10, temp_f0);
        gabi::store<f32>(temp_r6 + 0x14, temp_f0);
        temp_r8 = (u32)((s32)arg0->mSlots0x10.get() + var_r12);
        gabi::store<f32>(temp_r8 + 0x18, temp_f0);
        gabi::store<f32>(temp_r8 + 0x1C, temp_f0);
        gabi::store<f32>(temp_r8 + 0x20, temp_f0);
        temp_r5 = (u32)((s32)arg0->mSlots0x10.get() + var_r12);
        var_r12 += 0x28;
        gabi::store<s8>(temp_r5 + 0x24, (s8)0);
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x0229B37C, func_0229B37C);
