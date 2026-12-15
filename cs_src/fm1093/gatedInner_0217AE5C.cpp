#include "paintsplash.h"

struct Holder0217AE5C {
    u8 _pad0x1[1];
    be<u8> mFlag0x1;
    u8 _pad0x19[0x17];
    be<u8> mFlag0x19;
};

PAINTSPLASH_OFFSET(Holder0217AE5C, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Holder0217AE5C, mFlag0x19, 0x19);

static u32 gatedInner0217AE5C(Holder0217AE5C* self)
{
    PAINTSPLASH_FUNC(0x0217AE5C, u32, self);
    if (self->mFlag0x1 == 0 || self->mFlag0x19 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x02179F8Cu, gabi::ea(self) + 0x18u);
}

VERIFY(0x0217AE5C, gatedInner0217AE5C);
