#include "paintsplash.h"

struct Held022B82E4 {
    u8 _pad0xAB024[0xAB024];
    be<u32> mField0xAB024;
};

PAINTSPLASH_OFFSET(Held022B82E4, mField0xAB024, 0xAB024);

static u32 releaseHeld_022B82E4(Held022B82E4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022B82E4, u32, self, flags);
    if (self == nullptr) return 0u;
    self->mField0xAB024 = 0x1002F334u;
    u32 result = gabi::call<u32>(0x022B82A4, self);
    if ((flags & 1u) == 0u) return result;
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x022B82E4, releaseHeld_022B82E4);
