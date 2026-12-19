#include "paintsplash.h"
#include "g_globals.h"

static u32 findExport0267B904(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0267B904, u32, arg0, arg1);
    return gabi::call<u32>(0xC0004620, g_10166C5C.get(), 0u, arg1, arg0);
}

VERIFY(0x0267B904, findExport0267B904);
