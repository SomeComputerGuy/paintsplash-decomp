#include "paintsplash.h"

static void freeToExpHeapGlobal10166C58_0267B270(u8* pointer)
{
    PAINTSPLASH_FUNC(0x0267B270, void, pointer);
    u32 heap = *gabi::at<be<u32>>(0x10166C58u);
    gabi::call<void>(0xC0004568, heap, pointer);
}

VERIFY(0x0267B270, freeToExpHeapGlobal10166C58_0267B270);
