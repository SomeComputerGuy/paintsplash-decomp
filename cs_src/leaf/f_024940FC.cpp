#include "paintsplash.h"

static u32 f_024940FC(u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9)
{
    PAINTSPLASH_FUNC(0x024940FC, u32, a3, a4, a5, a6, a7, a8, a9);
    u32 g1 = gabi::load<u32>(0x100B5F40u);
    u32 g2 = gabi::load<u32>(g1 + 0x88u);
    u32 first = gabi::load<u32>(g2 + 0x20u);
    u32 ret = gabi::call<u32>(0x02123378u, first, a3, a4, a5, a6, a7, a8, a9);
    u32 g3 = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(g3 + 0x14u, 1u);
    return ret;
}

VERIFY(0x024940FC, f_024940FC);
