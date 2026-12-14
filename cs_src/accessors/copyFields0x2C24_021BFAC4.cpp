#include "paintsplash.h"

struct Object021BFAC4 {
    u8 _pad0x2C24[0x2C24];
    be<f32> mField0x2C24;
    be<f32> mField0x2C28;
    be<f32> mField0x2C2C;
};

PAINTSPLASH_OFFSET(Object021BFAC4, mField0x2C24, 0x2C24);
PAINTSPLASH_OFFSET(Object021BFAC4, mField0x2C28, 0x2C28);
PAINTSPLASH_OFFSET(Object021BFAC4, mField0x2C2C, 0x2C2C);

static void copyFields0x2C24_021BFAC4(Object021BFAC4* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021BFAC4, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0x2C24);
    gabi::store<f32>(gabi::ea(secondOut), self->mField0x2C28);
    gabi::store<f32>(gabi::ea(thirdOut), self->mField0x2C2C);
}

VERIFY(0x021BFAC4, copyFields0x2C24_021BFAC4);
