#include "paintsplash.h"

static u32 allocFromBlockHeapEx_024140F8(u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x024140F8, u32, size, alignment);
    u32 heap = gabi::load<u32>(0x10130B80u);
    return gabi::call<u32>(0xC0004508, heap, size, alignment);
}

VERIFY(0x024140F8, allocFromBlockHeapEx_024140F8);
