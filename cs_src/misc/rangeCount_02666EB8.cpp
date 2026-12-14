#include "paintsplash.h"

struct Range02666EB8 {
    u8 _pad0x4[0x4];
    be<u32> mBegin;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Range02666EB8, mBegin, 0x4);
PAINTSPLASH_OFFSET(Range02666EB8, mEnd, 0x8);

static u32 rangeCount02666EB8(Range02666EB8* self)
{
    PAINTSPLASH_FUNC(0x02666EB8, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->mEnd - begin); return (u32)(diff >> 2);
}

VERIFY(0x02666EB8, rangeCount02666EB8);
