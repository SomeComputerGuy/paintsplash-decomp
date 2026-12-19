#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_021103E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021103E0, void, arg0);
    if ((s32)g_100D2298.get() == 0) {
        gabi::store<s32>(0x100D2298u, 1);
        gabi::store<u32>(0x100D2644u, gabi::load<u32>(0x1001395Cu));
        gabi::store<u32>(0x100D2648u, gabi::load<u32>(0x100154C4u));
        gabi::store<u32>(0x100D264Cu, gabi::load<u32>(0x100154C4u));
        gabi::store<u32>(0x100D2650u, gabi::load<u32>(0x1001395Cu));
    }
    if (arg0 == 0x100d2644) {
        return;
    }
    gabi::store<u32>((u32)arg0, g_100D2644.get());
    gabi::store<u32>((u32)(arg0 + 4), g_100D2648.get());
    gabi::store<u32>((u32)(arg0 + 8), g_100D264C.get());
    gabi::store<u32>((u32)(arg0 + 0xc), g_100D2650.get());
    return;
}

VERIFY(0x021103E0, func_021103E0);
