#include "paintsplash.h"

struct Object022037C4 {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object022037C4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object022037C4, mField0xC, 0xC);

static u32 getField0xCIfField0x4Equals4_022037C4(Object022037C4* self)
{
    PAINTSPLASH_FUNC(0x022037C4, u32, self);
    if (self->mField0x4 == 4)
        return self->mField0xC;
    return 0u;
}

VERIFY(0x022037C4, getField0xCIfField0x4Equals4_022037C4);
