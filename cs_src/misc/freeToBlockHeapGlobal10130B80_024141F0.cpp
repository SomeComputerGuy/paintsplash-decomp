#include "paintsplash.h"

static void freeToBlockHeapGlobal10130B80_024141F0(u32 unusedHeap, u32 pointer)
{
    PAINTSPLASH_FUNC(0x024141F0, void, unusedHeap, pointer);
    u32 heap = *gabi::at<be<u32>>(0x10130B80u);
    gabi::call<void>(0xC0004560, heap, pointer);
}

VERIFY(0x024141F0, freeToBlockHeapGlobal10130B80_024141F0);
