#include "paintsplash.h"

static void func_02016134()
{
    PAINTSPLASH_FUNC(0x02016134, void);
    if (gabi::load<s32>(0x100D2280u) == 0) {
        gabi::store<s32>(0x100D3474u, 0);
        gabi::store<s32>(0x100D2280u, 1);
    }
    if (gabi::load<s32>(0x100D2284u) == 0) {
        gabi::store<s32>(0x100D3478u, 0);
        gabi::store<s32>(0x100D2284u, 1);
    }
    if (gabi::load<s32>(0x100D2608u) == 0) {
        gabi::store<s32>(0x100D347Cu, 0);
        gabi::store<s32>(0x100D2608u, 1);
    }
    if (gabi::load<s32>(0x100D260Cu) == 0) {
        gabi::store<s32>(0x100D3480u, 0);
        gabi::store<s32>(0x100D260Cu, 1);
    }
}

VERIFY(0x02016134, func_02016134);
