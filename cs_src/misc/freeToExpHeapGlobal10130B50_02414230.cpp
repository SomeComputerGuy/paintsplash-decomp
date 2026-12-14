#include "paintsplash.h"

static void freeToExpHeapGlobal10130B50_02414230(u32 unusedHeap, u32 pointer)
{
    PAINTSPLASH_FUNC(0x02414230, void, unusedHeap, pointer);
    u32 heap = *gabi::at<be<u32>>(0x10130B50u);
    gabi::call<void>(0xC0004568, heap, pointer);
}

VERIFY(0x02414230, freeToExpHeapGlobal10130B50_02414230);
