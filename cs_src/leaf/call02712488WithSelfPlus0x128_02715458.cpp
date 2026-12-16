#include "paintsplash.h"

static u32 call02712488WithSelfPlus0x128_02715458(u32 self)
{
    PAINTSPLASH_FUNC(0x02715458, u32, self);
    u32 target = self + 0x128u;
    if (!target) {
        return target;
    }
    return gabi::tail_ptr<u32>(0x02712488u, target);
}

VERIFY(0x02715458, call02712488WithSelfPlus0x128_02715458);
