#include "paintsplash.h"

static void func_02244484()
{
    PAINTSPLASH_FUNC(0x02244484, void);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r10;
    s32 var_ctr;
    u32 var_r11;

    if (gabi::load<s32>(0x100D22A4u) == 0) {
        temp_f13 = gabi::load<f32>(0x10028D0Cu);
        gabi::store<s32>(0x100D22A4u, 1); gabi::store<f32>(0x100D2698u, temp_f13); gabi::store<f32>(0x100D26A8u, temp_f13); gabi::store<f32>(0x100D26A0u, temp_f13); gabi::store<f32>(0x100D2694u, temp_f13);
        temp_f0 = gabi::load<f32>(0x10028D08u);
        gabi::store<f32>(0x100D26ACu, temp_f13); gabi::store<f32>(0x100D2690u, temp_f0); gabi::store<f32>(0x100D26B0u, temp_f13); gabi::store<f32>(0x100D26A4u, temp_f0); gabi::store<f32>(0x100D26B4u, temp_f13); gabi::store<f32>(0x100D26B8u, temp_f0); gabi::store<f32>(0x100D26BCu, temp_f13); gabi::store<f32>(0x100D269Cu, temp_f13);
    }
    if (0x100D2690 != 0x10125F20) {
        var_r10 = 0x100D2690u - 4; var_ctr = 3; var_r11 = 0x10125F1Cu;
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
    gabi::store<s32>(0x10125F50u, -1);
}

VERIFY(0x02244484, func_02244484);
