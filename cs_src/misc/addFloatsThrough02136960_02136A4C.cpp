#include "paintsplash.h"

struct FloatPair02136A4C {
    be<f32> mFirst;
    be<f32> mSecond;
};

static void addFloatsThrough02136960_02136A4C(be<f32>* first, be<f32>* second, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02136A4C, void, first, second, firstValue, secondValue);
    gabi::FrameLocal<FloatPair02136A4C> values(8u);
    values->mFirst = firstValue, values->mSecond = secondValue;
    gabi::call<void>(0x02136960, &values->mFirst, &values->mSecond, (f32)*first, (f32)*second);
    *first = (f32)*first + values->mFirst, *second = (f32)*second + values->mSecond;
}

VERIFY(0x02136A4C, addFloatsThrough02136960_02136A4C);
