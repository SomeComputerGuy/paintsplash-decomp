#include "paintsplash.h"

static void func_0263FAB0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263FAB0, void, arg0, farg0);
    f32 temp_f0;

    gabi::store<f32>(arg0 + 0x5C, gabi::load<f32>(arg0 + 0x50));
    gabi::store<f32>(arg0 + 0x60, gabi::load<f32>(arg0 + 0x54));
    gabi::store<f32>(arg0 + 0x64, gabi::load<f32>(arg0 + 0x58));
    temp_f0 = gabi::load<f32>(0x10093320u);
    gabi::store<f32>(arg0 + 0x54, temp_f0);
    gabi::store<f32>(arg0 + 0x58, temp_f0);
    gabi::store<f32>(arg0 + 0x50, temp_f0);
    if ((s32)gabi::load<u8>(arg0 + 0x4B) == 0) {
        gabi::call<s32>(0x0263EED0, arg0, arg0 + 0x50, farg0);
    }
    gabi::call<s32>(0x0263F218, arg0);
}

VERIFY(0x0263FAB0, func_0263FAB0);
