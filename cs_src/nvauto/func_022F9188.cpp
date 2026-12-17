#include "paintsplash.h"

static void func_022F9188(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F9188, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;

    temp_f0 = gabi::load<f32>(arg0 + 0x2C); temp_f13 = gabi::load<f32>(arg0 + 0x34);
    if (temp_f0 < temp_f13) {
        gabi::store<f32>(arg1, temp_f0);
        gabi::store<f32>(arg1 + 8, gabi::load<f32>(arg0 + 0x34));
        if (!(gabi::load<f32>(arg0 + 0x30) < gabi::load<f32>(arg0 + 0x38))) {
            gabi::store<f32>(arg1 + 4, gabi::load<f32>(arg0 + 0x38));
            gabi::store<f32>(arg1 + 0xC, gabi::load<f32>(arg0 + 0x30));
            return;
        }
        gabi::store<f32>(arg1 + 4, gabi::load<f32>(arg0 + 0x30));
        gabi::store<f32>(arg1 + 0xC, gabi::load<f32>(arg0 + 0x38));
        return;
    }
    gabi::store<f32>(arg1, temp_f13);
    gabi::store<f32>(arg1 + 8, gabi::load<f32>(arg0 + 0x2C));
    if (gabi::load<f32>(arg0 + 0x30) < gabi::load<f32>(arg0 + 0x38)) {
        gabi::store<f32>(arg1 + 4, gabi::load<f32>(arg0 + 0x30));
        gabi::store<f32>(arg1 + 0xC, gabi::load<f32>(arg0 + 0x38));
        return;
    }
    gabi::store<f32>(arg1 + 4, gabi::load<f32>(arg0 + 0x38));
    gabi::store<f32>(arg1 + 0xC, gabi::load<f32>(arg0 + 0x30));
}

VERIFY(0x022F9188, func_022F9188);
