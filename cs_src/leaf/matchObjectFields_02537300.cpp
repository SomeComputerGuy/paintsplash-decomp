#include "paintsplash.h"

struct Object02537300 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Match02537300 {
    be<u32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02537300, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02537300, mField0x4, 4);
PAINTSPLASH_OFFSET(Object02537300, mField0x8, 8);
PAINTSPLASH_OFFSET(Match02537300, mField0x0, 0);
PAINTSPLASH_OFFSET(Match02537300, mField0x14, 0x14);

static u32 matchObjectFields_02537300(Object02537300* self)
{
    PAINTSPLASH_FUNC(0x02537300, u32, self);
    if ((self->mField0x0 | self->mField0x4) == 0u) return 0u;
    u32 resultAddress = gabi::call<u32>(0x02414A40, self); if ((s32)resultAddress == 0) return 0u;
    Match02537300* result = gabi::at<Match02537300>(resultAddress); if ((s32)result->mField0x0.get() == 0) return 0u;
    if (result->mField0x14 != self->mField0x8) return 0u;
    return 1u;
}

VERIFY(0x02537300, matchObjectFields_02537300);
