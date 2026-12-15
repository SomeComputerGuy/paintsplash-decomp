#include "paintsplash.h"

struct Owner02337B18 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x24[0x18];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Owner02337B18, mField0x4, 4);
PAINTSPLASH_OFFSET(Owner02337B18, mField0x8, 8);
PAINTSPLASH_OFFSET(Owner02337B18, mField0x24, 0x24);

static u32 getMaskPriority_02337B18(Owner02337B18* self)
{
    PAINTSPLASH_FUNC(0x02337B18, u32, self);
    if ((self->mField0x8 & 512u) == 0) {
        return 0;
    }
    if ((self->mField0x24 & 512u) == 0) {
        return 1;
    }
    return 2;
}

VERIFY(0x02337B18, getMaskPriority_02337B18);
