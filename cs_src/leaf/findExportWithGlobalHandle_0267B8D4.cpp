#include "paintsplash.h"

static u32 findExportWithGlobalHandle_0267B8D4(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0267B8D4, u32, self, arg);
    return gabi::call<u32>(0xC0004620u, gabi::load<u32>(0x10166C5Cu), 0u, arg, self);
}

VERIFY(0x0267B8D4, findExportWithGlobalHandle_0267B8D4);
