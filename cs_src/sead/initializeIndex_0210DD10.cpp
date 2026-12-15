#include "paintsplash.h"

static u32 initializeIndex_0210DD10(void* self)
{
    PAINTSPLASH_FUNC(0x0210DD10, u32, self);
    gabi::call<void>(0x020FE9AC, self);
    return gabi::call<u32>(0x0210DC64, self);
}

VERIFY(0x0210DD10, initializeIndex_0210DD10);
