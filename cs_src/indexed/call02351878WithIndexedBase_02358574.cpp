#include "paintsplash.h"

struct Holder02358574 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder02358574, mBase, 0x0);

static f32 call02351878WithIndexedBase_02358574(Holder02358574* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02358574, f32, self, index, value);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<f32>(0x02351878, self->mBase + offset, value);
}

VERIFY(0x02358574, call02351878WithIndexedBase_02358574);
