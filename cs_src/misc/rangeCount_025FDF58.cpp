#include "paintsplash.h"

struct Range025FDF58 {
    u8 _pad0x4[0x4];
    be<u32> mBegin;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Range025FDF58, mBegin, 0x4);
PAINTSPLASH_OFFSET(Range025FDF58, mEnd, 0x8);

static u32 rangeCount025FDF58(Range025FDF58* self)
{
    PAINTSPLASH_FUNC(0x025FDF58, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->mEnd - begin); return (u32)(diff >> 2);
}

VERIFY(0x025FDF58, rangeCount025FDF58);
