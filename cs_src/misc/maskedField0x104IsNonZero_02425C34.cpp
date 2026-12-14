#include "paintsplash.h"

struct Owner02425C34 {
    u8 _pad0x104[0x104];
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Owner02425C34, mField0x104, 0x104);

static u32 maskedField0x104IsNonZero_02425C34(Owner02425C34* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02425C34, u32, self, mask);
    u32 masked = self->mField0x104.get() & mask;
    u32 decremented = masked - 1u;
    return ~decremented + masked + (masked != 0 ? 1u : 0u);
}

VERIFY(0x02425C34, maskedField0x104IsNonZero_02425C34);
