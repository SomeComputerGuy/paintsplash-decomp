#include "paintsplash.h"

static u32 f_0217B628(u32 a3, u32 a4)
{
    PAINTSPLASH_FUNC(0x0217B628, u32, a3, a4);
    u32 self = a3;
    if (self == 0) {
        self = gabi::call<u32>(0x02413DACu, 0x258u);
        if (self == 0) {
            return self;
        }
    }
    gabi::call<void>(0x02130248u, self);
    gabi::call<void>(0x02130DFCu, self + 8u);
    gabi::store<u32>(self + 0x14u, a4);
    gabi::store<u32>(self + 4u, 0x1001D464u);
    gabi::store<u32>(self + 0xCu, 0x1001D4DCu);
    gabi::call<void>(0x0217B078u, self + 0x18u, a4);
    gabi::call<void>(0x0217B5F0u, self);
    return self;
}

VERIFY(0x0217B628, f_0217B628);
