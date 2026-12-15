#include "paintsplash.h"

struct Object022A6C68 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x10[0x10];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object022A6C68, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object022A6C68, mField0x28, 0x28);

static void updateObject_022A6C68(Object022A6C68* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x022A6C68, void, self, secondArg);
    gabi::call<void>(0x022A6BA8, self, secondArg);
    gabi::call<void>(0x022AA458, static_cast<u32>(self->mField0x28), secondArg, static_cast<f32>(self->mField0x14));
}

VERIFY(0x022A6C68, updateObject_022A6C68);
