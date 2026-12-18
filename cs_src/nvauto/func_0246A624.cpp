#include "paintsplash.h"

static void func_0246A624(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0246A624, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r8;
    s32 var_ctr;
    u32 var_r9;

    if (arg0 != 0) {
        if (gabi::load<s32>(0x100D22A4u) == 0) {
            temp_f13 = gabi::load<f32>(0x1004C954u);
            gabi::store<s32>(0x100D22A4u, 1); gabi::store<f32>(0x100D2698u, temp_f13); gabi::store<f32>(0x100D26A8u, temp_f13); gabi::store<f32>(0x100D26A0u, temp_f13); gabi::store<f32>(0x100D2694u, temp_f13);
            temp_f0 = gabi::load<f32>(0x1004C958u);
            gabi::store<f32>(0x100D26ACu, temp_f13); gabi::store<f32>(0x100D2690u, temp_f0); gabi::store<f32>(0x100D26B0u, temp_f13); gabi::store<f32>(0x100D26A4u, temp_f0); gabi::store<f32>(0x100D26B4u, temp_f13); gabi::store<f32>(0x100D26B8u, temp_f0); gabi::store<f32>(0x100D26BCu, temp_f13); gabi::store<f32>(0x100D269Cu, temp_f13);
        }
        if ((u32)arg0 != 0x100D2690) {
            var_r8 = 0x100D2690u - 4; var_ctr = 3; var_r9 = (u32)(arg0 - 4);
            do {
                gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r8 + 4));
                gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r8 + 8));
                gabi::store<s32>(var_r9 + 0xC, gabi::load<s32>(var_r8 + 0xC));
                var_r8 += 0x10;
                gabi::store<s32>(var_r9 + 0x10, gabi::load<s32>(var_r8));
                var_r9 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
}

VERIFY(0x0246A624, func_0246A624);
