#include "paintsplash.h"

static void func_0210E1BC()
{
    PAINTSPLASH_FUNC(0x0210E1BC, void);
    f32 temp_f0;
    f32 temp_f13;

    if (gabi::load<s32>(0x100D22A4u) == 0) {
        temp_f13 = gabi::load<f32>(0x100154C4u);
        gabi::store<s32>(0x100D22A4u, 1);
        gabi::store<f32>(0x100D2690u + 8, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x18, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x10, temp_f13);
        gabi::store<f32>(0x100D2690u + 4, temp_f13);
        temp_f0 = gabi::load<f32>(0x1001395Cu);
        gabi::store<f32>(0x100D2690u + 0x1C, temp_f13);
        gabi::store<f32>(0x100D2690u, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x20, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x14, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x24, temp_f13);
        gabi::store<f32>(0x100D2690u + 0x28, temp_f0);
        gabi::store<f32>(0x100D2690u + 0x2C, temp_f13);
        gabi::store<f32>(0x100D2690u + 0xC, temp_f13);
    }
}

VERIFY(0x0210E1BC, func_0210E1BC);
