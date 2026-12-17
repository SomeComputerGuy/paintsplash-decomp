#include "paintsplash.h"

static void func_0210E118()
{
    PAINTSPLASH_FUNC(0x0210E118, void);
    f32 temp_f0;
    f32 temp_f13;

    if (gabi::load<s32>(0x100D229Cu) == 0) {
        gabi::store<s32>(0x100D229Cu, 1);
        temp_f0 = gabi::load<f32>(0x100154C4u); temp_f13 = gabi::load<f32>(0x1001395Cu);
        gabi::store<f32>(0x100D265Cu, temp_f0); gabi::store<f32>(0x100D2654u, temp_f13); gabi::store<f32>(0x100D2660u, temp_f0); gabi::store<f32>(0x100D2664u, temp_f13); gabi::store<f32>(0x100D2668u, temp_f0); gabi::store<f32>(0x100D2658u, temp_f0);
    }
}

VERIFY(0x0210E118, func_0210E118);
