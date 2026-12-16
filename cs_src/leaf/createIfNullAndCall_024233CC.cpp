#include "paintsplash.h"

static u32 createIfNullAndCall_024233CC(u32 object)
{
    PAINTSPLASH_FUNC(0x024233CC, u32, object);
    u32 target = object;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x100);
        if (target == 0) {
            return 0;
        }
    }
    gabi::call<u32>(0x0262F7E8, target);
    gabi::store<u32>(target + 0xF8u, 1);
    return target;
}

VERIFY(0x024233CC, createIfNullAndCall_024233CC);
