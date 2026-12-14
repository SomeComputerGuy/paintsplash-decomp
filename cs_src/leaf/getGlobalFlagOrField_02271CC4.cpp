#include "paintsplash.h"

struct Object02271CC4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02271CC4, mField0x0, 0x0);

static u32 getGlobalFlagOrField_02271CC4(Object02271CC4* self)
{
    PAINTSPLASH_FUNC(0x02271CC4, u32, self);
    if (*gabi::at<be<u8>>(0x100B496Fu) != 0u)
        return 1u;
    return self->mField0x0 != 0u ? 1u : 0u;
}

VERIFY(0x02271CC4, getGlobalFlagOrField_02271CC4);
