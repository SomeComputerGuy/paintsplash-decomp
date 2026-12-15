#include "paintsplash.h"

struct Holder0222AE58 {
    u8 _pad0x18[0x18];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Holder0222AE58, mCount, 0x18);

static u32 allFollowingEntriesZero0222AE58(Holder0222AE58* self)
{
    PAINTSPLASH_FUNC(0x0222AE58, u32, self);
    u32 count = self->mCount; if (count == 0u) return 1u; u32 remaining = count, index = 0u;
    for (;;) {
        if (gabi::load<u32>(gabi::ea(self) + 0x1Cu + index * 4u) != 0u) return 0u;
        index++; if (--remaining == 0u) return 1u;
    }
}

VERIFY(0x0222AE58, allFollowingEntriesZero0222AE58);
