#include "paintsplash.h"

static void initializeGlobals02227764()
{
    PAINTSPLASH_FUNC(0x02227764, void);
    const u32 base = 0x100D9988u;
    gabi::store<u32>(base + 0x46008u, 0);
    gabi::store<u32>(base + 0x4600Cu, 0);
    gabi::call<void>(0x0274DF3C, base + 0x6008u, 0x10002u);
    gabi::call<void>(0x0274DF3C, base, 0x1802u);
    const u32 holder = base + 0x46010u;
    gabi::call<void>(0x0274DF3C, holder, 0x1004u);
    gabi::store<u32>(base + 0x6000u, base);
    gabi::call<void>(0xC0004648, holder + 0x6010u, 0x100251F8u);
    gabi::store<u8>(holder + 0x603Du, 0);
    gabi::store<u8>(holder + 0x603Cu, 0);
    gabi::store<u8>(holder + 0x603Eu, 1);
    gabi::store<u32>(holder + 0x6040u, 8);
}

VERIFY(0x02227764, initializeGlobals02227764);
