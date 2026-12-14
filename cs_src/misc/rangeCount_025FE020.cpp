#include "paintsplash.h"

struct Range025FE020 {
    u8 _pad0x4[0x4];
    be<u32> mBegin;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Range025FE020, mBegin, 0x4);
PAINTSPLASH_OFFSET(Range025FE020, mEnd, 0x8);

static u32 rangeCount025FE020(Range025FE020* self)
{
    PAINTSPLASH_FUNC(0x025FE020, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->mEnd - begin); return (u32)(diff >> 2);
}

VERIFY(0x025FE020, rangeCount025FE020);
