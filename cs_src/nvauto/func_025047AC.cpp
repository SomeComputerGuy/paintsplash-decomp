#include "paintsplash.h"
#include "g_globals.h"

static void func_025047AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025047AC, void, arg0);
    f32 temp_f2;
    f32 temp_f3;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r8;
    u32 temp_r9;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r8 = gabi::load<u32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180));
    gabi::store<s8>(temp_r8 + 0x1ED, (s8)arg0);
    if (arg0 != 0) {
        temp_r11_2 = gabi::load<u32>(temp_r8 + 0x164); temp_f2 = g_10069558.get();
        gabi::store<f32>(temp_r11_2 + 0x70, temp_f2); gabi::store<f32>(temp_r11_2 + 0x74, temp_f2); gabi::store<f32>(temp_r11_2 + 0x6C, temp_f2);
        temp_r9 = gabi::load<u32>(temp_r8 + 0x164); temp_f3 = g_10069574.get();
        gabi::store<f32>(temp_r9 + 0x64, temp_f2); gabi::store<f32>(temp_r9 + 0x60, temp_f2); gabi::store<f32>(temp_r9 + 0x68, temp_f2);
        gabi::store<f32>(gabi::load<u32>(temp_r8 + 0x164) + 0x78, temp_f3);
        gabi::call<void>(0x0235DFD0, gabi::load<s32>(temp_r8 + 0x160), 0, temp_f2, temp_f2, temp_f3, temp_f2);
    }
}

VERIFY(0x025047AC, func_025047AC);
