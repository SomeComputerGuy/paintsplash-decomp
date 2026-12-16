#include "paintsplash.h"

static f32 func_0214532C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214532C, f32, arg0);
    return (f32)(f64)gabi::load<s32>(arg0 + 0x1264) * gabi::load<f32>(0x100198B8u) / (f32)(f64)gabi::load<s32>(arg0 + 0x1214);
}

VERIFY(0x0214532C, func_0214532C);
