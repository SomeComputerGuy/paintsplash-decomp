#include "paintsplash.h"

static f32 selectFloatByThreshold_026F5F34(f32 value)
{
    PAINTSPLASH_FUNC(0x026F5F34, f32, value);
    f32 diff = value - gabi::load<f32>(0x100ABF6Cu);
    if (diff >= 0.0f) return gabi::load<f32>(0x100ABCD8u);
    return gabi::load<f32>(0x100ABCECu);
}

VERIFY(0x026F5F34, selectFloatByThreshold_026F5F34);
