#include "paintsplash.h"

struct FloatPair02136ABC {
    be<f32> mSecond;
    be<f32> mThird;
};

static void addFloatsThrough021369C4_02136ABC(u32 first, be<f32>* second, be<f32>* third, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x02136ABC, void, first, second, third, secondValue, thirdValue);
    gabi::FrameLocal<FloatPair02136ABC> values(8u);
    values->mSecond = secondValue, values->mThird = thirdValue;
    gabi::call<void>(0x021369C4, first, &values->mSecond, &values->mThird, (f32)*second, (f32)*third);
    *second = (f32)*second + values->mSecond, *third = (f32)*third + values->mThird;
}

VERIFY(0x02136ABC, addFloatsThrough021369C4_02136ABC);
