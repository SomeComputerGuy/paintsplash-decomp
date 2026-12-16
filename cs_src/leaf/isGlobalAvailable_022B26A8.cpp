#include "paintsplash.h"

struct Self022B26A8 {
    u8 _pad0x60[0x60];
    be<u8> mField0x60;
};

PAINTSPLASH_OFFSET(Self022B26A8, mField0x60, 0x60);

static u32 isGlobalAvailable_022B26A8(Self022B26A8* self)
{
    PAINTSPLASH_FUNC(0x022B26A8, u32, self);
    if (self->mField0x60.get() == 0) return 0u;
    u32 first = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u & ~3u));
    if (first == 0) return 0u;
    return gabi::call<u32>(0x02322690u, first) != 0 ? 1u : 0u;
}

VERIFY(0x022B26A8, isGlobalAvailable_022B26A8);
