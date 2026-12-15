#include "paintsplash.h"

struct Self020B4860 {
    u8 _pad0x48[0x48];
    be<u32> mData0x48;
    be<u32> mCount0x4C;
};

PAINTSPLASH_OFFSET(Self020B4860, mData0x48, 0x48);
PAINTSPLASH_OFFSET(Self020B4860, mCount0x4C, 0x4C);

static u32 containsValue020B4860(Self020B4860* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020B4860, u32, self, value);
    if ((u32)gabi::ea(self) == value) {
        return 1u;
    }
    u32 count = self->mCount0x4C;
    if ((s32)count == 0) {
        return 0u;
    }
    u32 data = self->mData0x48;
    for (u32 i = 0u; i < count; i++) {
        if (gabi::load<u32>(data + i * 4u) == value) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x020B4860, containsValue020B4860);
