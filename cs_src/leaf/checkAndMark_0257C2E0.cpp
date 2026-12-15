#include "paintsplash.h"

static void checkAndMark_0257C2E0(u32 argument, u32 second)
{
    PAINTSPLASH_FUNC(0x0257C2E0, void, argument, second);
    u32 first = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 other = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    if (other == 0u) {
        gabi::store<u32>(first + 0x14u, 1u);
        return;
    }
    u32 value = gabi::call<u32>(0x0211E564, argument);
    u32 extra = value;
    if (gabi::load<u8>(value) == 0u) {
        u32 loaded = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        extra = gabi::load<u32>(loaded + 0x20u);
    }
    gabi::call<void>(0x0231E9DC, other, extra, second);
    gabi::store<u32>(first + 0x14u, 1u);
}

VERIFY(0x0257C2E0, checkAndMark_0257C2E0);
