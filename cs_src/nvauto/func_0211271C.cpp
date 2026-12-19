#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0211271C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211271C, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u32 var_r9;
    s32 var_ctr;
    u32 var_r11;

    if ((s32)g_100D22A8.get() == 0) {
        gabi::store<s32>(0x100D22A8u, 1);
        temp_f13 = g_1001395C.get(); temp_f0 = g_100154C4.get();
        gabi::store<f32>(0x100D26F0u, temp_f13); gabi::store<f32>(0x100D26F4u, temp_f0); gabi::store<f32>(0x100D26F8u, temp_f0); gabi::store<f32>(0x100D26FCu, temp_f0); gabi::store<f32>(0x100D2700u, temp_f0); gabi::store<f32>(0x100D2704u, temp_f13); gabi::store<f32>(0x100D2708u, temp_f0); gabi::store<f32>(0x100D270Cu, temp_f0); gabi::store<f32>(0x100D2710u, temp_f0); gabi::store<f32>(0x100D2714u, temp_f0); gabi::store<f32>(0x100D2718u, temp_f13); gabi::store<f32>(0x100D271Cu, temp_f0); gabi::store<f32>(0x100D2720u, temp_f0); gabi::store<f32>(0x100D2724u, temp_f0); gabi::store<f32>(0x100D2728u, temp_f0); gabi::store<f32>(0x100D272Cu, temp_f13);
    }
    if ((u32)arg0 != 0x100D26F0) {
        var_r9 = 0x100D26F0u - 4; var_ctr = 4; var_r11 = (u32)(arg0 - 4);
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r9 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r9 + 8));
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r9 + 0xC));
            var_r9 += 0x10;
            gabi::store<s32>(var_r11 + 0x10, gabi::load<s32>(var_r9));
            var_r11 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x0211271C, func_0211271C);
