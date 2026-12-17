#include "paintsplash.h"

static void func_022A8750(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022A8750, void, arg0, farg0, farg1);
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x84), arg0) == 0) {
        gabi::store<s8>(arg0 + 0x24, (s8)1);
        if (farg0 == gabi::load<f32>(0x1002D2DCu)) {
            gabi::store<f32>(arg0 + 0x10, farg1);
            gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(0x1012623Cu));
            return;
        }
        gabi::store<f32>(arg0 + 0x10, farg1);
        gabi::store<f32>(arg0 + 0x14, farg0);
    }
}

VERIFY(0x022A8750, func_022A8750);
