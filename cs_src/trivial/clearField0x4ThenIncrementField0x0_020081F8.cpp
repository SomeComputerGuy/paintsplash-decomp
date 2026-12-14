#include "paintsplash.h"

struct Counter020081F8 {
    be<u32> mField0x0;
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Counter020081F8, mField0x4, 0x4);

static u32 clearField0x4ThenIncrementField0x0_020081F8(Counter020081F8* self)
{
    PAINTSPLASH_FUNC(0x020081F8, u32, self);
    self->mField0x4 = 0;
    return gabi::call<u32>(0x020274A0, self);
}

VERIFY(0x020081F8, clearField0x4ThenIncrementField0x0_020081F8);
