#include "paintsplash.h"

static u32 allocFromExpHeapEx_02414210(u32 unusedHeap, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02414210, u32, unusedHeap, size, alignment);
    if ((s32)alignment > 0 && size < 0x2000u) alignment = 0u - alignment;
    return gabi::call<u32>(0xC0004510, (u32)*gabi::at<be<u32>>(0x10130B50u), size, alignment);
}

VERIFY(0x02414210, allocFromExpHeapEx_02414210);
