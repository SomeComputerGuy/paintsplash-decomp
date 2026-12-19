#include "paintsplash.h"
#include "Class_02697310.h"
#include <algorithm>

static void sortFloatPairs_02697310(Class_02697310* self)
{
    PAINTSPLASH_FUNC(0x02697310, void, self);
    f32 firstValue = self->field_0x0.get(), secondValue = self->field_0x4.get(), thirdValue = self->field_0x8.get(), fourthValue = self->field_0xC.get(), fifthValue = self->field_0x10.get(), sixthValue = self->field_0x14.get();
    self->field_0x0 = std::min(firstValue, fourthValue), self->field_0xC = std::max(fourthValue, firstValue), self->field_0x4 = std::min(secondValue, fifthValue), self->field_0x10 = std::max(fifthValue, secondValue), self->field_0x8 = std::min(thirdValue, sixthValue), self->field_0x14 = std::max(sixthValue, thirdValue);
}

VERIFY(0x02697310, sortFloatPairs_02697310);
