#include "paintsplash.h"
#include "g_globals.h"

static u32 findExportViaGlobalHandle_0267B7FC(u32* outAddress, const char* exportName)
{
    PAINTSPLASH_FUNC(0x0267B7FC, u32, outAddress, exportName);
    u32 handle = g_10166C5C.get();
    return gabi::call<u32>(0xC0004620u, handle, 0u, exportName, outAddress);
}

VERIFY(0x0267B7FC, findExportViaGlobalHandle_0267B7FC);
