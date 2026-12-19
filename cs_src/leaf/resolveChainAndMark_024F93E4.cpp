#include "paintsplash.h"
#include "g_globals.h"

struct Mark024F93E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Mark024F93E4, mField0x14, 0x14);

static Mark024F93E4* resolveChainAndMark_024F93E4(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x024F93E4, Mark024F93E4*, first, second, third);
    u32 step = gabi::call<u32>(0x02414A40u, first);
    u32 resolved = gabi::call<u32>(0x021348B0u, step);
    u32 chained = gabi::call<u32>(0x021B5718u, resolved);
    gabi::call<void>(0x0213A3E0u, chained, second, third);
    Mark024F93E4* marked = gabi::call<Mark024F93E4*>(0x0211CF98u, g_100B5F3C.get());
    marked->mField0x14 = 1u;
    return marked;
}

VERIFY(0x024F93E4, resolveChainAndMark_024F93E4);
