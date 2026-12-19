#include "paintsplash.h"
#include "g_globals.h"

static u32 allocFromBlockHeapEx_024140F8(u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x024140F8, u32, size, alignment);
    u32 heap = g_10130B80.get();
    return gabi::call<u32>(0xC0004508, heap, size, alignment);
}

VERIFY(0x024140F8, allocFromBlockHeapEx_024140F8);
