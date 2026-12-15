#include "paintsplash.h"

static u32 transformThenApply_02314394(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02314394, u32, self, arg);
    u32 transformed = gabi::call<u32>(0x021EED14, arg);
    return gabi::call<u32>(0x02257B94, self, transformed);
}

VERIFY(0x02314394, transformThenApply_02314394);
