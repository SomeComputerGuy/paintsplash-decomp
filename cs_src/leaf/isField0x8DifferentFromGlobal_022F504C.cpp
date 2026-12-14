#include "paintsplash.h"

struct Object022F504C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object022F504C, mField0x8, 0x8);

static u32 isField0x8DifferentFromGlobal_022F504C(Object022F504C* self)
{
    PAINTSPLASH_FUNC(0x022F504C, u32, self);
    u32 globalObject = gabi::load<u32>(0x100B5EC8u);
    u32 current = gabi::load<u32>(globalObject + 0xE0u);
    return current != self->mField0x8;
}

VERIFY(0x022F504C, isField0x8DifferentFromGlobal_022F504C);
