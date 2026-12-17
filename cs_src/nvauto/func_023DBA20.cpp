#include "paintsplash.h"

static u8 func_023DBA20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DBA20, u8, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x11) == 0) {
        return 0u;
    }
    if ((s32)gabi::load<u8>(arg0 + 0x12) == 0) {
        if (gabi::call<s32>(0x02258480) != 0) {
            gabi::store<u8>(arg0 + 0x12, 1u);
            gabi::call<s32>(0x023F7BE4, arg0 + 0x140);
        }
    }
    return gabi::load<u8>(arg0 + 0x12);
}

VERIFY(0x023DBA20, func_023DBA20);
