#include "paintsplash.h"
#include "Class_02504ACC.h"
#include "g_globals.h"

static void func_02504ACC(Class_02504ACC* arg0)
{
    PAINTSPLASH_FUNC(0x02504ACC, void, arg0);
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r11_3;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4);
    if (gabi::load<u32>(gabi::load<u32>(temp_r11 + 0x1BC)) != 0u) {
        temp_r11_2 = gabi::load<u32>(gabi::load<u32>(temp_r11 + 0x1BC));
        temp_r11_3 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11_2 + 0x19C) * 4 + gabi::load<s32>(temp_r11_2 + 0x180)) + 0x164);
        gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(temp_r11_3 + 0x1C));
        gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r11_3 + 0x18));
        gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(temp_r11_3 + 0x20));
        return;
    }
    temp_r10 = gabi::load<u32>(temp_r11 + 0x164);
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(temp_r10 + 0x1C));
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r10 + 0x18));
    gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(temp_r10 + 0x20));
}

VERIFY(0x02504ACC, func_02504ACC);
