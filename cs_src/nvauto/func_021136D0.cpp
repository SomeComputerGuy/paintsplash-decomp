#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_021136D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021136D0, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r9;
    s32 var_ctr;
    u32 var_r10;

    if ((s32)g_100D22AC.get() == 0) {
        gabi::store<s32>(0x100D22ACu, 1);
        temp_f13 = g_1001395C.get(); temp_f0 = g_100154C4.get();
        gabi::store<f32>(0x100D26C0u, temp_f13); gabi::store<f32>(0x100D26C4u, temp_f0); gabi::store<f32>(0x100D26C8u, temp_f0); gabi::store<f32>(0x100D26CCu, temp_f0); gabi::store<f32>(0x100D26D0u, temp_f13); gabi::store<f32>(0x100D26D4u, temp_f0); gabi::store<f32>(0x100D26D8u, temp_f0); gabi::store<f32>(0x100D26DCu, temp_f0); gabi::store<f32>(0x100D26E0u, temp_f13); gabi::store<f32>(0x100D26E4u, temp_f0); gabi::store<f32>(0x100D26E8u, temp_f0); gabi::store<f32>(0x100D26ECu, temp_f0);
    }
    if ((u32)arg0 != 0x100D26C0) {
        var_r9 = 0x100D26C0u - 4; var_ctr = 3; var_r10 = (u32)(arg0 - 4);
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

VERIFY(0x021136D0, func_021136D0);
