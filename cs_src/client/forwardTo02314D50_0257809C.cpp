#include "paintsplash.h"

static u32 forwardTo02314D50_0257809C(void* self)
{
    PAINTSPLASH_FUNC(0x0257809C, u32, self);
    u32 middle = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x02314D50, middle, 0u);
}

VERIFY(0x0257809C, forwardTo02314D50_0257809C);
