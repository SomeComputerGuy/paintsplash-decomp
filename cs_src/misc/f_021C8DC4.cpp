#include "paintsplash.h"

static u32 callBOrResult021C8DC4(u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x021C8DC4, u32, arg1, arg2);
    u32 result = gabi::call<u32>(0x021C888C, arg1);
    if (result == 0) {
        return result;
    }
    return gabi::call<u32>(0x02377C70, result, arg2);
}

VERIFY(0x021C8DC4, callBOrResult021C8DC4);
