#include "paintsplash.h"

struct FlaggedObject021EDCC4 {
    be<s32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[8];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlaggedObject021EDCC4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FlaggedObject021EDCC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FlaggedObject021EDCC4, mFlags, 0x10);

static u32 testBitAndFields_021EDCC4(FlaggedObject021EDCC4* self)
{
    PAINTSPLASH_FUNC(0x021EDCC4, u32, self);
    if ((self->mFlags & 0x40000000u) != 0u)
        return 1u;
    if (self->mField0x0 == 46 && self->mField0x4 == 0xF05FB620u)
        return 1u;
    return 0u;
}

VERIFY(0x021EDCC4, testBitAndFields_021EDCC4);
