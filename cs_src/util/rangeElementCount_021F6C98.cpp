#include "paintsplash.h"

struct Range_021F6C98 {
    u8 _pad0x0[0x4];
    be<u32> mBegin;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Range_021F6C98, mBegin, 0x4);
PAINTSPLASH_OFFSET(Range_021F6C98, mEnd, 0x8);

static u32 countRangeElements_021F6C98(Range_021F6C98* self)
{
    PAINTSPLASH_FUNC(0x021F6C98, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0)
        return 0;
    u32 end = self->mEnd;
    return (u32)(((s32)(end - begin)) >> 2);
}

VERIFY(0x021F6C98, countRangeElements_021F6C98);
