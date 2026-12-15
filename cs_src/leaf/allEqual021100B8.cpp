#include "paintsplash.h"

struct Vec4_021100B8 {
    be<f32> mValues[4];
};

PAINTSPLASH_SIZE(Vec4_021100B8, 0x10);

static u32 allEqual021100B8(u32 valuesAddr)
{
    PAINTSPLASH_FUNC(0x021100B8, u32, valuesAddr);
    Vec4_021100B8* values = gabi::at<Vec4_021100B8>(valuesAddr);
    if (values->mValues[0].get() != gabi::load<f32>(0x100154C4u)) {
        return 0u;
    }
    if (values->mValues[1].get() != gabi::load<f32>(0x100154C4u)) {
        return 0u;
    }
    if (values->mValues[2].get() != gabi::load<f32>(0x100154C4u)) {
        return 0u;
    }
    if (values->mValues[3].get() != gabi::load<f32>(0x100154C4u)) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x021100B8, allEqual021100B8);
