#include "paintsplash.h"

static void freeToExpHeapGlobal10130EC0_0241425C(u32 unusedHeap, u32 pointer)
{
    PAINTSPLASH_FUNC(0x0241425C, void, unusedHeap, pointer);
    u32 heap = *gabi::at<be<u32>>(0x10130EC0u);
    gabi::call<void>(0xC0004568, heap, pointer);
}

VERIFY(0x0241425C, freeToExpHeapGlobal10130EC0_0241425C);
