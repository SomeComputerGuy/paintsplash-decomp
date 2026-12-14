#include "paintsplash.h"

struct Range027118E4 {
    be<u32> mStart;
    be<u32> mEnd;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Range027118E4, mStart, 0x00);
PAINTSPLASH_OFFSET(Range027118E4, mEnd, 0x04);
PAINTSPLASH_OFFSET(Range027118E4, mField0x08, 0x08);

static u32 rangeLength_027118E4(Range027118E4* self)
{
    PAINTSPLASH_FUNC(0x027118E4, u32, self);
    u32 start = self->mStart; u32 end = self->mEnd;
    if (start > end)
        return end + (self->mField0x08 - start);
    return end - start;
}

VERIFY(0x027118E4, rangeLength_027118E4);
