#include "paintsplash.h"
#include "g_globals.h"

static void accumulateGlobal0229737C(f32 value)
{
    PAINTSPLASH_FUNC(0x0229737C, void, value);
    u32 flags = gabi::call<u32>(0x025DDDF4);
    if ((flags & g_100B4A00.get()) == 0) {
        g_1012621C = gabi::fadds_ppc(g_1012621C.get(), value);
    }
}

VERIFY(0x0229737C, accumulateGlobal0229737C);
