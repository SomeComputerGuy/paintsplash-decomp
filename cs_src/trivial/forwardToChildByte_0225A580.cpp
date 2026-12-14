#include "paintsplash.h"

struct Object0225A580 {
    u8 _pad0x940[0x940];
    be<u32> mChild0x940;
};

PAINTSPLASH_OFFSET(Object0225A580, mChild0x940, 0x940);

static u32 forwardToChildByte_0225A580(Object0225A580* self)
{
    PAINTSPLASH_FUNC(0x0225A580, u32, self);
    u32 child = self->mChild0x940;
    if (!child) return 0u;
    return gabi::call<u32>(0x0226E30C, child);
}

VERIFY(0x0225A580, forwardToChildByte_0225A580);
