#include "paintsplash.h"

struct Object02388B3C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02388B3C, mField0x2C, 0x2C);

static void releaseObjectField0x2C_02388B3C(Object02388B3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02388B3C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241406C, self->mField0x2C.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02388B3C, releaseObjectField0x2C_02388B3C);
