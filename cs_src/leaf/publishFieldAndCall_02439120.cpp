#include "paintsplash.h"

struct Self02439120 {
    u8 _pad0x27C[0x27C];
    be<u32> mValue0x27C;
    u8 _pad0x2B8[0x38];
    be<u32> mDest0x2B8;
};

PAINTSPLASH_OFFSET(Self02439120, mValue0x27C, 0x27C);
PAINTSPLASH_OFFSET(Self02439120, mDest0x2B8, 0x2B8);

static u32 publishFieldAndCall_02439120(Self02439120* self)
{
    PAINTSPLASH_FUNC(0x02439120, u32, self);
    gabi::call<u32>(0x0233B698, gabi::ea(self));
    u32 value = self->mValue0x27C; u32 dest = self->mDest0x2B8;
    u32 converted = gabi::call<u32>(0x0267C74C, value);
    gabi::store<u32>(dest, converted);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x02439120, publishFieldAndCall_02439120);
