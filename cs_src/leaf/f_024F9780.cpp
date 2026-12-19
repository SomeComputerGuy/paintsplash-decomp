#include "paintsplash.h"
#include "g_globals.h"

static void f_024F9780(u32 a3, u32 a4, u32 a5, u32 a6)
{
    PAINTSPLASH_FUNC(0x024F9780, void, a3, a4, a5, a6);
    u32 ret1 = gabi::call<u32>(0x02414A40, a3);
    u32 ret2 = gabi::call<u32>(0x021348B0, ret1);
    u32 base = gabi::call<u32>(0x021B5718, ret2);
    u32 elem = base + 0x128u + a4 * 0x98u;
    gabi::store<u32>(a5, gabi::call<u32>(0x02134674, elem));
    gabi::store<u32>(a6, gabi::call<u32>(0x021346E4, elem));
    u32 after = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(after + 0x14u, 1u);
}

VERIFY(0x024F9780, f_024F9780);
