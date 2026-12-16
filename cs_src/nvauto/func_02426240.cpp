#include "paintsplash.h"

static void func_02426240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02426240, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = gabi::load<f32>(0x100464D4u);
    gabi::store<s32>(arg0 + 0xF8, 0);
    gabi::store<s32>(arg0 + 0xFC, 0);
    temp_f0 = gabi::load<f32>(0x10046564u);
    if (gabi::load<f32>(arg0 + 0x88) != temp_f13) {
        gabi::store<f32>(arg0 + 0x88, temp_f13);
        gabi::store<f32>(arg0 + 0x84, gabi::load<f32>(arg0 + 0x8C));
        gabi::store<f32>(arg0 + 0x80, temp_f0);
        gabi::store<s32>(arg0 + 0x90, 4);
        gabi::store<f32>(arg0 + 0x7C, temp_f13);
    }
    if (gabi::load<f32>(arg0 + 0xA0) != temp_f13) {
        gabi::store<f32>(arg0 + 0xA0, temp_f13);
        gabi::store<f32>(arg0 + 0x9C, gabi::load<f32>(arg0 + 0xA4));
        gabi::store<f32>(arg0 + 0x98, temp_f0);
        gabi::store<s32>(arg0 + 0xA8, 4);
        gabi::store<f32>(arg0 + 0x94, temp_f13);
    }
}

VERIFY(0x02426240, func_02426240);
