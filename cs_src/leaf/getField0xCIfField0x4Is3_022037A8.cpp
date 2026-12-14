#include "paintsplash.h"

struct Object022037A8 {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object022037A8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object022037A8, mField0xC, 0xC);

static u32 getField0xCIfField0x4Is3_022037A8(Object022037A8* self)
{
    PAINTSPLASH_FUNC(0x022037A8, u32, self);
    if (self->mField0x4 != 3) return 0;
    return self->mField0xC;
}

VERIFY(0x022037A8, getField0xCIfField0x4Is3_022037A8);
