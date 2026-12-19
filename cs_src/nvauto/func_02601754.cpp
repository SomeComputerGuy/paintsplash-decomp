#include "paintsplash.h"
#include "Class_02601754.h"
#include "g_globals.h"

static void func_02601754(Class_02601754* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02601754, void, arg0, farg0);
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f29;
    f32 temp_f31;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x18);
    temp_f29 = gabi::load<f32>(temp_r3 + 0xA8); temp_f31 = gabi::load<f32>(temp_r3 + 0xAC);
    temp_r3_2 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x110);
    temp_f12 = gabi::load<f32>(temp_r3_2 + 0xAC); temp_f13 = gabi::load<f32>(temp_r3_2 + 0xA8);
    gabi::store<f32>(gabi::ea(arg0) + 0x214, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x21C, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0x218, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x22C, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0x220, temp_f29); gabi::store<s8>(gabi::ea(arg0) + 0x231, (s8)1); gabi::store<f32>(gabi::ea(arg0) + 0x224, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x20C, farg0);
    arg0->field_0x208 = g_1008CF44.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x230, (s8)1); gabi::store<f32>(gabi::ea(arg0) + 0x228, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x210, temp_f29);
}

VERIFY(0x02601754, func_02601754);
