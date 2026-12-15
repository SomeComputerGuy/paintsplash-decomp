#include "paintsplash.h"

static const u32 kInnerGlobal024B340C = 0x100B5F40u;
static const u32 kMarkedGlobal024B340C = 0x100B5F3Cu;

static u32 lookupAndMaybeCall_024B340C()
{
    PAINTSPLASH_FUNC(0x024B340C, u32);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal024B340C) + 0x7Cu);
    u32 found = gabi::call<u32>(0x02375E90u, gabi::load<u32>(inner + 0x24u), 0x10058A64u); u32 result = 0u;
    if (found != 0u) {
        result = gabi::call<u32>(0x0236A360u, found);
    }
    u32 marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal024B340C));
    gabi::store<u32>(marked + 0x14u, 1u);
    return result;
}

VERIFY(0x024B340C, lookupAndMaybeCall_024B340C);
