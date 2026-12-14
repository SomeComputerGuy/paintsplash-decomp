#include "paintsplash.h"

static void setBlendControl_023943E4(u32 context)
{
    PAINTSPLASH_FUNC(0x023943E4, void, context);
    gabi::call<void>(0xC0004FD0, context, 4u, 5u, 0u, 0u, 1u, 1u, 0u);
}

VERIFY(0x023943E4, setBlendControl_023943E4);
