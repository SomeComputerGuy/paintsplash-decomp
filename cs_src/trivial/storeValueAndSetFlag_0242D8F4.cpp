#include "paintsplash.h"

struct Obj0242D8F4 {
    u8 _pad0x298[0x298];
    be<u8> mField0x298;
    u8 _pad0x299[3];
    be<f32> mField0x29C;
};

PAINTSPLASH_OFFSET(Obj0242D8F4, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Obj0242D8F4, mField0x29C, 0x29C);

static void storeValueAndSetFlag_0242D8F4(Obj0242D8F4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0242D8F4, void, self, value);
    f32 storedValue = value;
    self->mField0x29C = storedValue;
    storedValue = 1.0f;
    self->mField0x298 = static_cast<u8>(storedValue);
}

VERIFY(0x0242D8F4, storeValueAndSetFlag_0242D8F4);
