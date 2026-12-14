#include "paintsplash.h"

static u32 allocFromExpHeapGlobal10130EC0_02414250(u32 unusedHeap, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414250, u32, unusedHeap, size, alignment);
    u32 heap = *gabi::at<be<u32>>(0x10130EC0u);
    return gabi::call<u32>(0xC0004510, heap, size, alignment);
}

VERIFY(0x02414250, allocFromExpHeapGlobal10130EC0_02414250);
