#include "paintsplash.h"

struct Object02707550 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[0x04];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02707550, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02707550, mField0x2C, 0x2C);

static u32 isFieldValueInRange_02707550(Object02707550* self, u32 selector, u32 minValue, u32 maxValue)
{
    PAINTSPLASH_FUNC(0x02707550, u32, self, selector, minValue, maxValue);
    u32 value = selector == 0u ? (u32)self->mField0x24 : (u32)self->mField0x2C;
    return value >= minValue && value < maxValue ? 1u : 0u;
}

VERIFY(0x02707550, isFieldValueInRange_02707550);
