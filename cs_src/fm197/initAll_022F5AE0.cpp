#include "paintsplash.h"

struct Self022F5AE0 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[0xC];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self022F5AE0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self022F5AE0, mField0x48, 0x48);

static u32 initAll_022F5AE0(Self022F5AE0* self)
{
    PAINTSPLASH_FUNC(0x022F5AE0, u32, self);
    gabi::call<void>(0x022F57DC, self);
    gabi::call<void>(0x022F58A4, self);
    gabi::call<void>(0x022F58F8, self, 0u, self->mField0x38.get());
    gabi::call<void>(0x022F59B0, self, 0u, self->mField0x48.get());
    u32 v = gabi::call<u32>(0x022F5AA4, self);
    v = gabi::call<u32>(0x022F5AC4, v);
    v = gabi::call<u32>(0x022F520C, v);
    return gabi::call<u32>(0x022F5134, self);
}

VERIFY(0x022F5AE0, initAll_022F5AE0);
