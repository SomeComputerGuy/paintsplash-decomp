#include "paintsplash.h"

static u32 soundEntryAt0263215C(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0263215C, u32, self, argument);
    u32 begin = gabi::load<u32>(self + 0x30u);
    if (begin == 0) {
        return 1;
    }
    s32 count = (s32)(gabi::load<u32>(self + 0x34u) - begin) >> 2;
    if (count == 0) {
        return 1;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x10u);
    u32 target = gabi::load<u32>(resolved + 0x78u);
    if (target == 0) {
        return 1;
    }
    return gabi::call<u32>(0x02358524, target, argument);
}

VERIFY(0x0263215C, soundEntryAt0263215C);
