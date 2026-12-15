#include "paintsplash.h"
#include <algorithm>

struct FloatPairs02697310 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatPairs02697310, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPairs02697310, mField0x14, 0x14);

static void sortFloatPairs_02697310(FloatPairs02697310* self)
{
    PAINTSPLASH_FUNC(0x02697310, void, self);
    f32 firstValue = self->mField0x0.get(), secondValue = self->mField0x4.get(), thirdValue = self->mField0x8.get(), fourthValue = self->mField0xC.get(), fifthValue = self->mField0x10.get(), sixthValue = self->mField0x14.get();
    self->mField0x0 = std::min(firstValue, fourthValue), self->mField0xC = std::max(fourthValue, firstValue), self->mField0x4 = std::min(secondValue, fifthValue), self->mField0x10 = std::max(fifthValue, secondValue), self->mField0x8 = std::min(thirdValue, sixthValue), self->mField0x14 = std::max(sixthValue, thirdValue);
}

VERIFY(0x02697310, sortFloatPairs_02697310);
