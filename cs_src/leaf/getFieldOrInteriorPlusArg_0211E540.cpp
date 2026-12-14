#include "paintsplash.h"

struct Object0211E540 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[4];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Object0211E540, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0211E540, mCount0x1C, 0x1C);

static u32 getFieldOrInteriorPlusArg_0211E540(Object0211E540* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0211E540, u32, self, arg);
    if (self->mCount0x1C < 0x10u) {
        return gabi::ea(self) + 4u + arg;
    }
    return self->mField0x14 + arg;
}

VERIFY(0x0211E540, getFieldOrInteriorPlusArg_0211E540);
