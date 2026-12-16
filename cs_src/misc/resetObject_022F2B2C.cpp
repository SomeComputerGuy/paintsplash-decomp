#include "paintsplash.h"

struct Self022F2B2C {
    be<u32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self022F2B2C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self022F2B2C, mField0x10, 0x10);

static void resetObject_022F2B2C(Self022F2B2C* self)
{
    PAINTSPLASH_FUNC(0x022F2B2C, void, self);
    if (self->mField0x0 != 0) {
        gabi::call<void>(0x02377884, (u32)self->mField0x0);
        self->mField0x0 = 0;
    }
    f32 value = gabi::load<f32>(0x100349C8u);
    self->mField0x10 = 0; self->mField0x4 = value; self->mField0x8 = value;
}

VERIFY(0x022F2B2C, resetObject_022F2B2C);
