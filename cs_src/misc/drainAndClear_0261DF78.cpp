#include "paintsplash.h"

struct List0261DF78 {
    be<u32> mField0x0;
    u8 _pad0x8[0x8 - 0x4];
    be<u32> mBegin0x8;
    be<u32> mEnd0xC;
};

PAINTSPLASH_OFFSET(List0261DF78, mField0x0, 0x0);
PAINTSPLASH_OFFSET(List0261DF78, mBegin0x8, 0x8);
PAINTSPLASH_OFFSET(List0261DF78, mEnd0xC, 0xC);

static void drainAndClear_0261DF78(List0261DF78* self)
{
    PAINTSPLASH_FUNC(0x0261DF78, void, self);
    u32 cursor = self->mBegin0x8; u32 end = self->mEnd0xC;
    while (cursor != end) {
        u32 value = *gabi::at<be<u32>>(cursor); gabi::call<void>(0x0261DF14, value, 3u); cursor += 4u;
    }
    cursor = self->mBegin0x8; self->mEnd0xC = cursor; u32 owner = self->mField0x0;
    if (owner != 0) {
        u32 holder = gabi::load<u32>(owner + 0x2B4u); u32 function = gabi::load<u32>(holder + 0x34u); gabi::call_ptr<void>(function, owner); self->mField0x0 = 0;
    }
}
VERIFY(0x0261DF78, drainAndClear_0261DF78);
