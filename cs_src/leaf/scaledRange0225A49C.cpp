#include "paintsplash.h"

struct RangeObject0225A49C {
    u8 _pad0x248[0x248];
    be<s32> mField0x248;
    be<s32> mField0x24C;
};

PAINTSPLASH_OFFSET(RangeObject0225A49C, mField0x248, 0x248);
PAINTSPLASH_OFFSET(RangeObject0225A49C, mField0x24C, 0x24C);

static Pair32 scaledRange0225A49C(RangeObject0225A49C* self)
{
    PAINTSPLASH_FUNC(0x0225A49C, Pair32, self);
    s32 low = self->mField0x248;
    s32 difference = (s32)((u32)self->mField0x24C - (u32)low);
    s32 shifted = difference >> 2;
    if (low == 0 || shifted == 0) {
        return Pair32{0u, 0u};
    }
    return Pair32{(u32)low, (u32)shifted};
}

VERIFY(0x0225A49C, scaledRange0225A49C);
