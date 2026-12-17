#include "paintsplash.h"

static f32 func_024F579C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F579C, f32, arg0);
    f32 temp_f31;

    temp_f31 = gabi::load<f32>(0x10064BF0u) * (f32)(f64)arg0;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_f31;
}

VERIFY(0x024F579C, func_024F579C);
