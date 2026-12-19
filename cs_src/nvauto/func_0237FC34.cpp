#include "paintsplash.h"
#include "Class_0237FC34.h"
#include "g_globals.h"

static s32 func_0237FC34(Class_0237FC34* arg0)
{
    PAINTSPLASH_FUNC(0x0237FC34, s32, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r10;
    s32 temp_r11;
    s32 temp_r3;
    s32 var_ctr;
    u32 var_r11;

    temp_r3 = gabi::call<s32>(0x02413DAC, 0x50);
    if (temp_r3 != 0) {
        gabi::call<void>(0x0237F52C, temp_r3, gabi::ea(arg0));
        gabi::store<s32>(temp_r3 + 0x1C, 0x1003C1D8); gabi::store<s32>(temp_r3 + 0x14, 0x1003C2A8);
        if ((s32)g_100D22A4.get() == 0) {
            gabi::store<s32>(0x100D22A4u, 1);
            temp_f0 = g_1003C2E8.get(); temp_f13 = g_1003C2E4.get();
            gabi::store<f32>(0x100D2690u, temp_f0); gabi::store<f32>(0x100D2694u, temp_f13); gabi::store<f32>(0x100D2698u, temp_f13); gabi::store<f32>(0x100D269Cu, temp_f13); gabi::store<f32>(0x100D26A0u, temp_f13); gabi::store<f32>(0x100D26A4u, temp_f0); gabi::store<f32>(0x100D26A8u, temp_f13); gabi::store<f32>(0x100D26ACu, temp_f13); gabi::store<f32>(0x100D26B0u, temp_f13); gabi::store<f32>(0x100D26B4u, temp_f13); gabi::store<f32>(0x100D26B8u, temp_f0); gabi::store<f32>(0x100D26BCu, temp_f13);
        }
        var_r10 = 0x100D2690u - 4; var_ctr = 3; var_r11 = (u32)(temp_r3 + 0x1C);
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10 + 8));
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r10 + 0xC));
            var_r10 += 0x10;
            gabi::store<s32>(var_r11 + 0x10, gabi::load<s32>(var_r10));
            var_r11 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    temp_r11 = (s32)arg0->field_0x10.get();
    gabi::store<s32>(temp_r3 + temp_r11, 0);
    gabi::store<s32>(temp_r3 + temp_r11 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x4.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3); gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r3);
    } else {
        gabi::store<s32>((s32)arg0->field_0xC.get() + (s32)arg0->field_0x10.get() + 4, temp_r3);
        gabi::store<s32>(temp_r3 + (s32)arg0->field_0x10.get(), gabi::load<s32>(arg0->field_0x4.get()));
        arg0->field_0xC = (s32)(temp_r3);
    }
    return temp_r3;
}

VERIFY(0x0237FC34, func_0237FC34);
