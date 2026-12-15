#include "paintsplash.h"

struct Range0224BD50 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Range0224BD50, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Range0224BD50, mField0x8, 0x8);

static void nullPrevByte_0224BD50(Range0224BD50* self)
{
    PAINTSPLASH_FUNC(0x0224BD50, void, self);
    u32 end = (u32)self->mField0x0 + (u32)self->mField0x8;
    *gabi::at<be<u8>>(end - 1) = 0;
}

VERIFY(0x0224BD50, nullPrevByte_0224BD50);
