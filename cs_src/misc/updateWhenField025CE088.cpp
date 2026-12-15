#include "paintsplash.h"

struct Object025CE088 {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
    u8 _pad0x72[0x72 - 0x5C - 4];
    be<u8> mField0x72;
};

PAINTSPLASH_OFFSET(Object025CE088, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object025CE088, mField0x72, 0x72);

static void updateWhenField025CE088(Object025CE088* self, u32 argR4, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x025CE088, void, self, argR4, floatValue);
    if ((s32)gabi::call<u32>(0x025D8B7C, self) != 0)
        return;
    if (self->mField0x72 == 0u) {
        gabi::call<void>(0x025DA5B4, self, argR4, floatValue);
        return;
    }
    if (self->mField0x5C != argR4)
        return;
    gabi::call<void>(0x025CDD24, self, floatValue);
    gabi::call<void>(0x025D9DD4, self);
}

VERIFY(0x025CE088, updateWhenField025CE088);
