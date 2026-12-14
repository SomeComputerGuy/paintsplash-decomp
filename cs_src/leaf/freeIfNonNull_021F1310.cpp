#include "paintsplash.h"

static u32 freeToExpHeapIfNonNull_021F1310(u32 ptr)
{
    PAINTSPLASH_FUNC(0x021F1310, u32, ptr);
    if (ptr == 0)
        return 0;
    return gabi::call<u32>(0x0241413C, ptr);
}

VERIFY(0x021F1310, freeToExpHeapIfNonNull_021F1310);
