#include "paintsplash.h"

static u32 run02244E94(u32 self)
{
    PAINTSPLASH_FUNC(0x02244E94, u32, self);
    u32 result = gabi::call<u32>(0x02414A40u, self);
    if (result == 0u) {
        return result;
    }
    return gabi::load<u32>(result);
}

VERIFY(0x02244E94, run02244E94);
