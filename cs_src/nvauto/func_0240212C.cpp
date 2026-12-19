#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0240212C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240212C, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r9;
    s32 var_ctr;
    s32 var_r3;
    u32 var_r10;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x30)), var_r3 == 0 == 0)) {
        if ((s32)g_100D22A4.get() == 0) {
            gabi::store<s32>(0x100D22A4u, 1);
            temp_f13 = g_10043618.get(); temp_f0 = g_10043614.get();
            gabi::store<f32>(0x100D2690u, temp_f13); gabi::store<f32>(0x100D2694u, temp_f0); gabi::store<f32>(0x100D2698u, temp_f0); gabi::store<f32>(0x100D269Cu, temp_f0); gabi::store<f32>(0x100D26A0u, temp_f0); gabi::store<f32>(0x100D26A4u, temp_f13); gabi::store<f32>(0x100D26A8u, temp_f0); gabi::store<f32>(0x100D26ACu, temp_f0); gabi::store<f32>(0x100D26B0u, temp_f0); gabi::store<f32>(0x100D26B4u, temp_f0); gabi::store<f32>(0x100D26B8u, temp_f13); gabi::store<f32>(0x100D26BCu, temp_f0);
        }
        if ((u32)var_r3 != 0x100D2690) {
            var_r9 = 0x100D2690u - 4; var_ctr = 3; var_r10 = (u32)(var_r3 - 4);
            do {
                gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r9 + 4));
                gabi::store<s32>(var_r10 + 8, gabi::load<s32>(var_r9 + 8));
                gabi::store<s32>(var_r10 + 0xC, gabi::load<s32>(var_r9 + 0xC));
                var_r9 += 0x10;
                gabi::store<s32>(var_r10 + 0x10, gabi::load<s32>(var_r9));
                var_r10 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
    }
}

VERIFY(0x0240212C, func_0240212C);
