#include "paintsplash.h"

static u32 combineCalls_020FC3B8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x020FC3B8, u32, first, second);
    u32 a = gabi::call<u32>(0x020FC39C, first);
    u32 b = gabi::call<u32>(0x020FC36C, second);
    u32 c = gabi::call<u32>(0x020FC39C, second);
    u32 d = gabi::call<u32>(0x020FC36C, first);
    u32 result = gabi::call<u32>(0x020FC464, d, a, b, c);
    u32 count = result != 0u ? (u32)__builtin_clz(result) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x020FC3B8, combineCalls_020FC3B8);
