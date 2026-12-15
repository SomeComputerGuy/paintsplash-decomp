#include "paintsplash.h"

static u32 find02330C1C(u32 self)
{
    PAINTSPLASH_FUNC(0x02330C1C, u32, self);
    if (self == 0u) {
        return 0u;
    }
    u32 arrAddr = gabi::call<u32>(0x0220B860, self);
    f32 threshold = gabi::call<f32>(0x022633EC, self);
    u32 result = 3u;
    for (u32 i = 0u; i < 4u; i++) {
        f32 elem = gabi::load<f32>(arrAddr + 0x58u + i * 4u);
        if (threshold < elem) {
            result = i;
            break;
        }
    }
    return result;
}

VERIFY(0x02330C1C, find02330C1C);
