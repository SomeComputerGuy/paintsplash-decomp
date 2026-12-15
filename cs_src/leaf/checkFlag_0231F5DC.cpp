#include "paintsplash.h"


struct Object0231F5DC {
    u8 _pad0xB71[0xB71];
    be<u8> mFlag0xB71;
};

struct Inner0231F5DC {
    u8 _pad0x10[0x10];
    be<u8> mFlag0x10;
};

PAINTSPLASH_OFFSET(Object0231F5DC, mFlag0xB71, 0xB71);
PAINTSPLASH_OFFSET(Inner0231F5DC, mFlag0x10, 0x10);

static u32 checkFlag0231F5DC(Object0231F5DC* self)
{
    PAINTSPLASH_FUNC(0x0231F5DC, u32, self);
    u32 result = 1u;
    if (self->mFlag0xB71.get() == 0u) {
        Inner0231F5DC* inner = gabi::at<Inner0231F5DC>(gabi::call<u32>(0x0231F5D4u, gabi::load<u32>(0x100B5EF0u)));
        result = inner->mFlag0x10.get() != 0u ? 1u : 0u;
    }
    return result & 0xFFu;
}

VERIFY(0x0231F5DC, checkFlag0231F5DC);
