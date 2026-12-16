#include "paintsplash.h"

static void func_0210E220()
{
    PAINTSPLASH_FUNC(0x0210E220, void);
    f32 temp_f0;
    f32 temp_f13;

    if (gabi::load<s32>(0x100D22ACu) == 0) {
        temp_f13 = gabi::load<f32>(0x100154C4u);
        gabi::store<s32>(0x100D22ACu, 1);
        gabi::store<f32>(0x100D26C0u + 8, temp_f13);
        gabi::store<f32>(0x100D26C0u + 0x18, temp_f13);
        gabi::store<f32>(0x100D26C0u + 0x14, temp_f13);
        gabi::store<f32>(0x100D26C0u + 4, temp_f13);
        temp_f0 = gabi::load<f32>(0x1001395Cu);
        gabi::store<f32>(0x100D26C0u + 0x1C, temp_f13);
        gabi::store<f32>(0x100D26C0u, temp_f0);
        gabi::store<f32>(0x100D26C0u + 0x24, temp_f13);
        gabi::store<f32>(0x100D26C0u + 0x10, temp_f0);
        gabi::store<f32>(0x100D26C0u + 0x28, temp_f13);
        gabi::store<f32>(0x100D26C0u + 0x20, temp_f0);
        gabi::store<f32>(0x100D26C0u + 0x2C, temp_f13);
        gabi::store<f32>(0x100D26C0u + 0xC, temp_f13);
    }
}

VERIFY(0x0210E220, func_0210E220);
