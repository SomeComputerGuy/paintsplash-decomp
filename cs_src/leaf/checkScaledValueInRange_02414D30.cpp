#include "paintsplash.h"

struct Object02414D30 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x4[0x4];
    be<u32> mField0x34;
    u8 _pad0x4b[0x4];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object02414D30, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02414D30, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02414D30, mField0x3C, 0x3C);

static u32 checkScaledValueInRange_02414D30(Object02414D30* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02414D30, u32, self, value);
    u32 flags = self->mField0x34;
    u32 scaledValue = (flags & 0x20u) != 0 ? 0u : (value - self->mField0x3C) >> (flags & 31u);
    if ((s32)scaledValue < 0) {
        return 0;
    }
    return scaledValue < self->mField0x2C ? 1u : 0u;
}

VERIFY(0x02414D30, checkScaledValueInRange_02414D30);
