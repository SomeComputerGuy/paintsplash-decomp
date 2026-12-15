#include "paintsplash.h"

struct Object022F1B7C {
    u8 _pad0x114[0x114];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Object022F1B7C, mField0x114, 0x114);

static f32 getFloatOffsetValue_022F1B7C(Object022F1B7C* self)
{
    PAINTSPLASH_FUNC(0x022F1B7C, f32, self);
    u32 inner = self->mField0x114.get();
    if (inner == 0u) return gabi::load<f32>(0x10034668u);
    f32 resolved = gabi::call<f32>(0x023584F0u, gabi::load<u32>(inner + 0x78u), 0u);
    return resolved + gabi::load<f32>(0x1003466Cu);
}

VERIFY(0x022F1B7C, getFloatOffsetValue_022F1B7C);
