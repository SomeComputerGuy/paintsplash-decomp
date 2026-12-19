#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_021104FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021104FC, void, arg0);
    if ((s32)g_100D229C.get() == 0) {
        gabi::store<s32>(0x100D229Cu, 1);
        gabi::store<u32>(0x100D2654u, gabi::load<u32>(0x1001395Cu));
        gabi::store<u32>(0x100D2658u, gabi::load<u32>(0x100154C4u));
        gabi::store<u32>(0x100D265Cu, gabi::load<u32>(0x100154C4u));
        gabi::store<u32>(0x100D2660u, gabi::load<u32>(0x100154C4u));
        gabi::store<u32>(0x100D2664u, gabi::load<u32>(0x1001395Cu));
        gabi::store<u32>(0x100D2668u, gabi::load<u32>(0x100154C4u));
    }
    if (arg0 == 0x100d2654) {
        return;
    }
    gabi::store<u32>((u32)arg0, g_100D2654.get());
    gabi::store<u32>((u32)(arg0 + 4), g_100D2658.get());
    gabi::store<u32>((u32)(arg0 + 8), g_100D265C.get());
    gabi::store<u32>((u32)(arg0 + 0xc), g_100D2660.get());
    gabi::store<u32>((u32)(arg0 + 0x10), g_100D2664.get());
    gabi::store<u32>((u32)(arg0 + 0x14), g_100D2668.get());
    return;
}

VERIFY(0x021104FC, func_021104FC);
