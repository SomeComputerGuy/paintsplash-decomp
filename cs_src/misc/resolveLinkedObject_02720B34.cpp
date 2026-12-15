#include "paintsplash.h"

static u32 resolveLinkedObject_02720B34(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x02720B34, u32, argument3, argument4);
    u32 result = 0xFFFFFFFFu;
    u32 linked = gabi::call<u32>(0x0271A0C4, argument4, argument3);
    if (linked == 0) {
        return result;
    }
    u32 next = gabi::load<u32>(linked + 0x120u);
    if (next == 0) {
        return result;
    }
    if (gabi::load<u8>(next + 0x10u) != 0) {
        result = gabi::call<u32>(0x02739F48, next);
    }
    return result;
}

VERIFY(0x02720B34, resolveLinkedObject_02720B34);
