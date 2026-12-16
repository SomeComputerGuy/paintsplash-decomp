#include "paintsplash.h"

static void markAndApply02475D2C()
{
    PAINTSPLASH_FUNC(0x02475D2C, void);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u); u32 target = gabi::load<u32>(0x100B5F54u) + 0x3E4u;
    if (target == gabi::load<u32>(0x100B5F54u) + 0x3E4u) {
        gabi::call<void>(0x022150A8, target);
    }
}

VERIFY(0x02475D2C, markAndApply02475D2C);
