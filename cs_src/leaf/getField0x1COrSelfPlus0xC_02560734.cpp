#include "paintsplash.h"

struct Object02560734 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02560734, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02560734, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_02560734(Object02560734* self)
{
    PAINTSPLASH_FUNC(0x02560734, u32, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x02560734, getField0x1COrSelfPlus0xC_02560734);
