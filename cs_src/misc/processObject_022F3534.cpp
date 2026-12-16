#include "paintsplash.h"

struct Object022F3534 {
    be<u32> mField0x0;
};

static void processObject_022F3534(Object022F3534* self)
{
    PAINTSPLASH_FUNC(0x022F3534, void, self);
    if (self->mField0x0 == 0) {
        return;
    }
    gabi::call<void>(0x022F1534, (u32)self->mField0x0);
    u32 base = gabi::load<u32>(0x100B5F20u); f32 first = gabi::load<f32>(0x10034A24u);
    u32 field = gabi::load<u32>(base + 0x8944u);
    f32 second = gabi::load<f32>(field + 0xE8u);
    gabi::call<void>(0x022F1668, (u32)self->mField0x0, first, second);
}

VERIFY(0x022F3534, processObject_022F3534);
