#include "paintsplash.h"

static u32 registerObject02024158(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02024158, u32, self, arg4);
    gabi::call<void>(0x02011D3C, self, arg4, 0u, 0xFFFFFFFFu);
    return self;
}

VERIFY(0x02024158, registerObject02024158);
