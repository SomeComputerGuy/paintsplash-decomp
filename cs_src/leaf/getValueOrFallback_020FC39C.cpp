#include "paintsplash.h"

struct FallbackObject020FC39C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(FallbackObject020FC39C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FallbackObject020FC39C, mField0x8, 0x8);

static u32 getValueOrFallback_020FC39C(FallbackObject020FC39C* self)
{
    PAINTSPLASH_FUNC(0x020FC39C, u32, self);
    if (self->mField0x0 != 0u) return self->mField0x4;
    return gabi::call<u32>(0x020FB58C, (u32)self->mField0x8);
}

VERIFY(0x020FC39C, getValueOrFallback_020FC39C);
