#include "paintsplash.h"

struct Span0265E880 {
    u8 _pad0x4[0x4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Span0265E880, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Span0265E880, mEnd0x8, 0x8);

static u32 scaledSpan_0265E880(Span0265E880* self)
{
    PAINTSPLASH_FUNC(0x0265E880, u32, self);
    u32 begin = self->mBegin0x4;
    s32 span = (s32)(self->mEnd0x8 - begin);
    s32 high = (s32)(((s64)0x2AAAAAAB * (s64)span) >> 32);
    return begin == 0u ? 0u : (u32)((high >> 1) - (span >> 31));
}

VERIFY(0x0265E880, scaledSpan_0265E880);
