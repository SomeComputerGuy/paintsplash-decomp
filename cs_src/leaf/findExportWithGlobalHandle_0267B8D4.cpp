#include "paintsplash.h"
#include "g_globals.h"

static u32 findExportWithGlobalHandle_0267B8D4(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0267B8D4, u32, self, arg);
    return gabi::call<u32>(0xC0004620u, g_10166C5C.get(), 0u, arg, self);
}

VERIFY(0x0267B8D4, findExportWithGlobalHandle_0267B8D4);
