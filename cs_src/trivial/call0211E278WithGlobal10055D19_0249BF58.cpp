#include "paintsplash.h"

static u32 call0211E278WithGlobal10055D19_0249BF58(u32 self)
{
    PAINTSPLASH_FUNC(0x0249BF58, u32, self);
    return gabi::call<u32>(0x0211E278, self, 0x10055D19u);
}

VERIFY(0x0249BF58, call0211E278WithGlobal10055D19_0249BF58);
