#include "paintsplash.h"

struct Flags020FE2D8 {
    u8 _pad0xC[0xC];
    be<u32> mField0x0C;
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Flags020FE2D8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Flags020FE2D8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Flags020FE2D8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Flags020FE2D8, mField0x1C, 0x1C);

static u32 checkFlagsClear_020FE2D8(Flags020FE2D8* self)
{
    PAINTSPLASH_FUNC(0x020FE2D8, u32, self);
    if ((self->mField0x10 & 0x20000000u) == 0) {
        return 0;
    }
    if ((self->mField0x0C & 0x20000000u) == 0) {
        return 0;
    }
    if ((self->mField0x18 | self->mField0x1C) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020FE2D8, checkFlagsClear_020FE2D8);
