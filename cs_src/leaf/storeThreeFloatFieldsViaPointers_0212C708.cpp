#include "paintsplash.h"

struct Object0212C708 {
    u8 _pad0xCFC[0xCFC];
    be<f32> mField0xCFC;
    be<f32> mField0xD00;
    be<f32> mField0xD04;
};

PAINTSPLASH_OFFSET(Object0212C708, mField0xCFC, 0xCFC);
PAINTSPLASH_OFFSET(Object0212C708, mField0xD00, 0xD00);
PAINTSPLASH_OFFSET(Object0212C708, mField0xD04, 0xD04);

static void storeThreeFloatFieldsViaPointers_0212C708(Object0212C708* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x0212C708, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0xCFC); gabi::store<f32>(gabi::ea(secondOut), self->mField0xD00); gabi::store<f32>(gabi::ea(thirdOut), self->mField0xD04);
}

VERIFY(0x0212C708, storeThreeFloatFieldsViaPointers_0212C708);
