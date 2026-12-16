#include "paintsplash.h"

static u32 fieldOrResult021C8E1C(u32 self)
{
    PAINTSPLASH_FUNC(0x021C8E1C, u32, self);
    u32 result = gabi::call<u32>(0x021C888C, self);
    if (result == 0) {
        return result;
    }
    return gabi::load<u32>(result + 0x1C);
}

VERIFY(0x021C8E1C, fieldOrResult021C8E1C);
