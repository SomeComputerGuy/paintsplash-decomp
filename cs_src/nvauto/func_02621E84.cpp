#include "paintsplash.h"
#include "Class_02621E84.h"

static void func_02621E84(Class_02621E84* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02621E84, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    u32 var_r11;
    s32 var_ctr;
    u32 temp_r12;
    u32 temp_r3;
    u32 temp_r6;
    u32 var_r5;

    temp_r3 = arg0->field_0x0.get();
    temp_r12 = gabi::load<u32>(temp_r3 + 0x74); var_ctr = 3; var_r11 = (u32)(arg1 - 4);
    var_r5 = temp_r12 + 0x1C;
    do {
        gabi::store<s32>(var_r5 + 4, gabi::load<s32>(var_r11 + 4));
        gabi::store<s32>(var_r5 + 8, gabi::load<s32>(var_r11 + 8));
        gabi::store<s32>(var_r5 + 0xC, gabi::load<s32>(var_r11 + 0xC));
        var_r11 += 0x10;
        gabi::store<s32>(var_r5 + 0x10, gabi::load<s32>(var_r11));
        var_r5 += 0x10;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
    temp_r6 = gabi::load<u32>(temp_r3 + 0x70); temp_f12 = gabi::load<f32>(arg1 + 0xC); temp_f13 = gabi::load<f32>(arg1 + 0x1C); temp_f0 = gabi::load<f32>(arg1 + 0x2C);
    if (gabi::load<f32>(temp_r6 + 0x20) != temp_f12) {
        gabi::store<f32>(temp_r6 + 0x20, temp_f12);
        gabi::store<s8>(gabi::load<u32>(temp_r6 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r6 + 0x24) != temp_f13) {
        gabi::store<f32>(temp_r6 + 0x24, temp_f13);
        gabi::store<s8>(gabi::load<u32>(temp_r6 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r6 + 0x28) != temp_f0) {
        gabi::store<f32>(temp_r6 + 0x28, temp_f0);
        gabi::store<s8>(gabi::load<u32>(temp_r6 + 0x10), (s8)1);
    }
}

VERIFY(0x02621E84, func_02621E84);
