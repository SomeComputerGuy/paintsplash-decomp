#include "paintsplash.h"

struct DivisorObject02711588 {
    u8 _pad0x08[0x08];
    be<u32> mDivisor;
};

PAINTSPLASH_OFFSET(DivisorObject02711588, mDivisor, 0x08);

static u32 remainderAfterIncrement_02711588(DivisorObject02711588* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02711588, u32, self, value);
    u32 divisor = self->mDivisor;
    u32 incremented = value + 1u;
    u32 quotient = divisor != 0u ? incremented / divisor : 0u;
    return incremented - quotient * divisor;
}

VERIFY(0x02711588, remainderAfterIncrement_02711588);
