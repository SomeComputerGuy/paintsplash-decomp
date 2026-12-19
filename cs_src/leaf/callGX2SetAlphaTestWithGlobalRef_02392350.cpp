#include "paintsplash.h"
#include "g_globals.h"

static void callGX2SetAlphaTestWithGlobalRef_02392350()
{
    PAINTSPLASH_FUNC(0x02392350, void);
    f32 alphaRef = g_1003E548.get();
    gabi::call<void>(0xC0004FA0u, 0u, 0u, alphaRef);
}

VERIFY(0x02392350, callGX2SetAlphaTestWithGlobalRef_02392350);
