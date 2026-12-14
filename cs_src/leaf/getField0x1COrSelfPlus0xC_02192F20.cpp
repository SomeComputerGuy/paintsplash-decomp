#include "paintsplash.h"

struct Object02192F20 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02192F20, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02192F20, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_02192F20(Object02192F20* self)
{
    PAINTSPLASH_FUNC(0x02192F20, u32, self);
    if (self->mField0x24 >= 0x10u) return self->mField0x1C;
    return gabi::ea(self) + 0xCu;
}

VERIFY(0x02192F20, getField0x1COrSelfPlus0xC_02192F20);
