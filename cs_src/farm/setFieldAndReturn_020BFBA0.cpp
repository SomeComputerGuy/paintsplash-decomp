#include "paintsplash.h"

struct Self020BFBA0 {
    be<u8> mField0x0;
    u8 _pad0x1[0xB];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self020BFBA0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self020BFBA0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self020BFBA0, mField0x10, 0x10);

static s32 setFieldAndReturn_020BFBA0(Self020BFBA0* self, u32 other)
{
    PAINTSPLASH_FUNC(0x020BFBA0, s32, self, other);
    gabi::call<u32>(0x020B7760, self);
    self->mField0xC = other; u32 result = gabi::call<u32>(0x020BF5DC, self, 0u); self->mField0x10 = result;
    if (self->mField0x0 == 0) return 0;
    return -1;
}

VERIFY(0x020BFBA0, setFieldAndReturn_020BFBA0);
