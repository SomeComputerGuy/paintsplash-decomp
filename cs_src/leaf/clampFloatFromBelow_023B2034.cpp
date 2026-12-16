#include "paintsplash.h"

struct FloatSlot023B2034 {
    be<f32> mValue;
};

static f32 clampFloatFromBelow_023B2034(f32 value)
{
    PAINTSPLASH_FUNC(0x023B2034, f32, value);
    f32 limit = gabi::at<FloatSlot023B2034>(0x1003F1A0)->mValue;
    if (!(value > limit)) return limit;
    f32 bound = gabi::at<FloatSlot023B2034>(0x1003F1A4)->mValue;
    return (gabi::fsubs_ppc(value, bound) >= 0.0f) ? bound : value;
}

VERIFY(0x023B2034, clampFloatFromBelow_023B2034);
