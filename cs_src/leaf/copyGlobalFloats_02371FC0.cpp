#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloats_02371FC0()
{
    PAINTSPLASH_FUNC(0x02371FC0, void);
    f32 first = g_1003AE54.get(), second = g_1003AE58.get();
    gabi::store<f32>(0x1012B338u, first), gabi::store<f32>(0x1012B340u, second),
    g_1012B33C = second;
}

VERIFY(0x02371FC0, copyGlobalFloats_02371FC0);
