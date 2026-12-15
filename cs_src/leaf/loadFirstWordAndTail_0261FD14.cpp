#include "paintsplash.h"

static u32 loadFirstWordAndTail_0261FD14(u32 self)
{
    PAINTSPLASH_FUNC(0x0261FD14, u32, self);
    return gabi::tail_ptr<u32>(0x0238DC20u, gabi::load<u32>(self), 0x10090F88u, 0u, 0u);
}

VERIFY(0x0261FD14, loadFirstWordAndTail_0261FD14);
