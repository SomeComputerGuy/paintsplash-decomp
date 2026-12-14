#include "paintsplash.h"

static u32 findExportViaGlobalHandle_0267B7CC(u32* outAddress, const char* exportName)
{
    PAINTSPLASH_FUNC(0x0267B7CC, u32, outAddress, exportName);
    u32 handle = gabi::load<u32>(0x10166C5Cu);
    return gabi::call<u32>(0xC0004620u, handle, 0u, exportName, outAddress);
}

VERIFY(0x0267B7CC, findExportViaGlobalHandle_0267B7CC);
