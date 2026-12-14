#include "paintsplash.h"

struct Object0225C8D8 {
    u8 _pad0x964[0x964];
    be<u32> mChild0x964;
};

PAINTSPLASH_OFFSET(Object0225C8D8, mChild0x964, 0x964);

static u32 forwardWithMask_0225C8D8(Object0225C8D8* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0225C8D8, u32, self, mask);
    u32 child = self->mChild0x964;
    if (!child) return 0u;
    return gabi::call<u32>(0x02271E9C, child, mask);
}

VERIFY(0x0225C8D8, forwardWithMask_0225C8D8);
