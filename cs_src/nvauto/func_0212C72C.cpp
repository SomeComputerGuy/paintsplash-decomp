#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0212C72C()
{
    PAINTSPLASH_FUNC(0x0212C72C, void);
    f32 temp_f0;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    u32 temp_r9;

    temp_f9 = g_10016DB4.get();
    gabi::store<f32>(0x100D57E4u, temp_f9);
    gabi::store<f32>(0x100D57E8u, g_10016E80.get()); temp_r9 = 0x100D57E8u;
    gabi::store<f32>(temp_r9 + 4, g_10016E84.get());
    temp_f8 = g_10016C38.get(); temp_f0 = g_10016D18.get();
    gabi::store<f32>(temp_r9 + 8, temp_f0);
    gabi::store<f32>(temp_r9 + 0xC, g_10016DAC.get());
    gabi::store<f32>(temp_r9 + 0x10, g_10016C24.get());
    gabi::store<f32>(temp_r9 + 0x14, temp_f8); gabi::store<f32>(temp_r9 + 0x18, temp_f0);
    temp_f7 = g_10016DA4.get();
    gabi::store<f32>(temp_r9 + 0x1C, temp_f8); gabi::store<f32>(temp_r9 + 0x20, temp_f7);
    gabi::store<f32>(temp_r9 + 0x24, g_10016E88.get());
    gabi::store<f32>(temp_r9 + 0x28, g_10016E8C.get());
    gabi::store<f32>(temp_r9 + 0x2C, temp_f7);
    gabi::store<f32>(0x100D57E0u, temp_f9);
    gabi::store<f32>(0x100D57DCu, g_10016E7C.get());
    gabi::store<f32>(temp_r9 + 0x30, g_10016E90.get());
}

VERIFY(0x0212C72C, func_0212C72C);
