#include "paintsplash.h"

static u32 zeroAllocatedObject_02416784(u32 self)
{
    PAINTSPLASH_FUNC(0x02416784, u32, self);
    if (self == 0u) {
        self = gabi::call<u32>(0x02413DACu, 0x28u);
        if (self == 0u) {
            return self;
        }
    }
    gabi::store<u32>(self, 0u), gabi::store<u8>(self + 0x25u, 0u), gabi::store<u32>(self + 0xCu, 0u), gabi::store<u32>(self + 0x1Cu, 0u), gabi::store<u32>(self + 0x14u, 0u), gabi::store<u32>(self + 0x20u, 0u), gabi::store<u32>(self + 0x8u, 0u), gabi::store<u8>(self + 0x26u, 0u), gabi::store<u8>(self + 0x27u, 0u), gabi::store<u32>(self + 0x4u, 0u), gabi::store<u8>(self + 0x24u, 0u), gabi::store<u8>(self + 0x10u, 0u), gabi::store<u32>(self + 0x18u, 0u);
    return self;
}

VERIFY(0x02416784, zeroAllocatedObject_02416784);
