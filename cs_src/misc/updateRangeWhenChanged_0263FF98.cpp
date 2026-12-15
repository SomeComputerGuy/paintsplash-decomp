#include "paintsplash.h"

struct Range0263FF98 {
    u8 _pad0x1C[0x1C];
    be<u32> mBegin0x1C;
    be<u32> mEnd0x20;
    u8 _pad0x34[0x34 - 0x24];
    be<u32> mVTable0x34;
};

PAINTSPLASH_OFFSET(Range0263FF98, mBegin0x1C, 0x1C);
PAINTSPLASH_OFFSET(Range0263FF98, mEnd0x20, 0x20);
PAINTSPLASH_OFFSET(Range0263FF98, mVTable0x34, 0x34);

static void updateRangeWhenChanged_0263FF98(Range0263FF98* self, u32 begin, u32 end)
{
    PAINTSPLASH_FUNC(0x0263FF98, void, self, begin, end);
    if (self->mBegin0x1C == begin && self->mEnd0x20 == end) {
        return;
    }
    if (gabi::call<u32>(0x0263FF68, self) != 0) {
        u32 holder = self->mVTable0x34; u32 function = gabi::load<u32>(holder + 0x44u); gabi::call_ptr<void>(function, self, begin, end);
    }
    self->mEnd0x20 = end; self->mBegin0x1C = begin;
}
VERIFY(0x0263FF98, updateRangeWhenChanged_0263FF98);
