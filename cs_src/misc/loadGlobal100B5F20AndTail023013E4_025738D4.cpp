#include "paintsplash.h"

static u32 loadGlobal100B5F20AndTail023013E4_025738D4(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025738D4, u32, self, argument);
    u32 global = *gabi::at<be<u32>>(0x100B5F20u & ~3u);
    return gabi::call<u32>(0x023013E4, global, self, argument);
}

VERIFY(0x025738D4, loadGlobal100B5F20AndTail023013E4_025738D4);
