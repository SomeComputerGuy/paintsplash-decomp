#include "paintsplash.h"

static u32 call02712510WithSelfPlus0x128_02715470(u32 self)
{
    PAINTSPLASH_FUNC(0x02715470, u32, self);
    u32 target = self + 0x128u;
    if (!target) {
        return target;
    }
    return gabi::tail_ptr<u32>(0x02712510u, target);
}

VERIFY(0x02715470, call02712510WithSelfPlus0x128_02715470);
