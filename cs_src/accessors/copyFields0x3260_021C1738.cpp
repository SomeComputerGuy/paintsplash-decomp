#include "paintsplash.h"

struct Object021C1738 {
    u8 _pad0x3260[0x3260];
    be<f32> mField0x3260;
    be<f32> mField0x3264;
    be<f32> mField0x3268;
};

PAINTSPLASH_OFFSET(Object021C1738, mField0x3260, 0x3260);
PAINTSPLASH_OFFSET(Object021C1738, mField0x3264, 0x3264);
PAINTSPLASH_OFFSET(Object021C1738, mField0x3268, 0x3268);

static void copyFields0x3260_021C1738(Object021C1738* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021C1738, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0x3260);
    gabi::store<f32>(gabi::ea(secondOut), self->mField0x3264);
    gabi::store<f32>(gabi::ea(thirdOut), self->mField0x3268);
}

VERIFY(0x021C1738, copyFields0x3260_021C1738);
