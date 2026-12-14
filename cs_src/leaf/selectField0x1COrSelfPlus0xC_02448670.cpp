#include "paintsplash.h"

struct Object02448670 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x24[0x24 - 0x1C - 4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02448670, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02448670, mField0x24, 0x24);

static u32 selectField0x1COrSelfPlus0xC_02448670(Object02448670* self)
{
    PAINTSPLASH_FUNC(0x02448670, u32, self);
    if (self->mField0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x02448670, selectField0x1COrSelfPlus0xC_02448670);
