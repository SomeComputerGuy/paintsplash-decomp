#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloats_02368244()
{
    PAINTSPLASH_FUNC(0x02368244, void);
    f32 first = g_1003A048.get(), second = g_1003A04C.get();
    gabi::store<f32>(0x1012B32Cu, first), gabi::store<f32>(0x1012B334u, second),
    g_1012B330 = second;
}

VERIFY(0x02368244, copyGlobalFloats_02368244);
