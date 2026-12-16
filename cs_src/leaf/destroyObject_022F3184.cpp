#include "paintsplash.h"


struct Object022F3184 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object022F3184, mField0x2C, 0x2C);

static void destroyObject022F3184(Object022F3184* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F3184, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x2C = 0x10034A84u;
    gabi::call<void>(0x022F3130, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022F3184, destroyObject022F3184);
