#include "paintsplash.h"

struct Source02244EEC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Target02244EEC {
    u8 _pad0x1808[0x1808];
    be<u8> mFlag0x1808;
};

PAINTSPLASH_OFFSET(Source02244EEC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Target02244EEC, mFlag0x1808, 0x1808);

static u32 setFlagAndForward_02244EEC(Target02244EEC* self, Source02244EEC* source)
{
    PAINTSPLASH_FUNC(0x02244EEC, u32, self, source);
    u32 value = source->mField0x10 & 0x7FFF0000u;
    if (value == 0)
        return gabi::ea(self);
    if (self->mFlag0x1808 != 0)
        return gabi::ea(self);
    self->mFlag0x1808 = 1;
    return gabi::call<u32>(0x025DDE0C, 1u, value >> 16);
}

VERIFY(0x02244EEC, setFlagAndForward_02244EEC);
