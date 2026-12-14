#include "paintsplash.h"

struct Object021BFAF0 {
    u8 _pad0x2C30[0x2C30];
    be<f32> mField0x2C30;
    be<f32> mField0x2C34;
    be<f32> mField0x2C38;
};

PAINTSPLASH_OFFSET(Object021BFAF0, mField0x2C30, 0x2C30);
PAINTSPLASH_OFFSET(Object021BFAF0, mField0x2C34, 0x2C34);
PAINTSPLASH_OFFSET(Object021BFAF0, mField0x2C38, 0x2C38);

static void copyFields0x2C30_021BFAF0(Object021BFAF0* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021BFAF0, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0x2C30);
    gabi::store<f32>(gabi::ea(secondOut), self->mField0x2C34);
    gabi::store<f32>(gabi::ea(thirdOut), self->mField0x2C38);
}

VERIFY(0x021BFAF0, copyFields0x2C30_021BFAF0);
