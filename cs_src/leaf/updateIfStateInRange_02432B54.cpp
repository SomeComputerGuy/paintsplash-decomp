#include "paintsplash.h"

struct Object02432B54 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x2C[0x2C - 0x28];
    be<u32> mField0x2C;
    u8 _pad0x64[0x64 - 0x30];
    be<u32> mState0x64;
    be<u8> mField0x68;
};

PAINTSPLASH_OFFSET(Object02432B54, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02432B54, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02432B54, mState0x64, 0x64);
PAINTSPLASH_OFFSET(Object02432B54, mField0x68, 0x68);

static void updateIfStateInRange_02432B54(Object02432B54* self)
{
    PAINTSPLASH_FUNC(0x02432B54, void, self);
    u32 mutex = gabi::ea(self) + 0x34u;
    gabi::call<void>(0xC0004708u, mutex); u32 state = self->mState0x64;
    if (!(state < 2u || state > 6u)) {
        gabi::call<void>(0x02434810, self->mField0x2C.get());
        gabi::call<void>(0x0243649C, self->mField0x24.get()); self->mField0x68 = 1; self->mState0x64 = 1;
    }
    gabi::call<void>(0xC00047B0u, mutex);
}

VERIFY(0x02432B54, updateIfStateInRange_02432B54);
