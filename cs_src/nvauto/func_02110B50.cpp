#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02110B50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02110B50, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r10;
    s32 var_ctr;
    u32 var_r11;

    if ((s32)g_100D22A0.get() == 0) {
        gabi::store<s32>(0x100D22A0u, 1);
        temp_f0 = g_1001395C.get(); temp_f13 = g_100154C4.get();
        gabi::store<f32>(0x100D266Cu, temp_f0); gabi::store<f32>(0x100D2670u, temp_f13); gabi::store<f32>(0x100D2674u, temp_f13); gabi::store<f32>(0x100D2678u, temp_f13); gabi::store<f32>(0x100D267Cu, temp_f0); gabi::store<f32>(0x100D2680u, temp_f13); gabi::store<f32>(0x100D2684u, temp_f13); gabi::store<f32>(0x100D2688u, temp_f13); gabi::store<f32>(0x100D268Cu, temp_f0);
    }
    if ((u32)arg0 != 0x100D266C) {
        var_r10 = 0x100D266Cu - 4; var_ctr = 3; var_r11 = (u32)(arg0 - 4);
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10 + 8));
            var_r10 += 0xC;
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r10));
            var_r11 += 0xC;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02110B50, func_02110B50);
