#include "paintsplash.h"

static u32 invoke02259A58_02259AA8(u32 self)
{
    PAINTSPLASH_FUNC(0x02259AA8, u32, self);
    return gabi::call<u32>(0x02259A58, self, 0x1002A3DCu);
}

VERIFY(0x02259AA8, invoke02259A58_02259AA8);
