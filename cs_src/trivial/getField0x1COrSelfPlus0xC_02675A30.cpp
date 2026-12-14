#include "paintsplash.h"

struct Object02675A30 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x24[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02675A30, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02675A30, mField0x24, 0x24);

static u32 getField0x1COrSelfPlus0xC_02675A30(Object02675A30* self)
{
    PAINTSPLASH_FUNC(0x02675A30, u32, self);
    if ((self->mField0x24 & 0xFFFFFFF0u) == 0) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x02675A30, getField0x1COrSelfPlus0xC_02675A30);
