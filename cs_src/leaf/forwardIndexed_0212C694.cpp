#include "paintsplash.h"

static void forwardIndexed_0212C694(u32 self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0212C694, void, self, index, value);
    gabi::call<void>(0x0212C67C, self + 0x18u + index * 0x330u, value);
}

VERIFY(0x0212C694, forwardIndexed_0212C694);
