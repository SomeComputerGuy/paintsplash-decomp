#include "paintsplash.h"

static u32 allocFromBlockHeapGlobal10130B80_024141E4(u32 unusedHeap, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x024141E4, u32, unusedHeap, size, alignment);
    u32 heap = *gabi::at<be<u32>>(0x10130B80u);
    return gabi::call<u32>(0xC0004508, heap, size, alignment);
}

VERIFY(0x024141E4, allocFromBlockHeapGlobal10130B80_024141E4);
