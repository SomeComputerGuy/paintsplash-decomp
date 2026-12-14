#include "paintsplash.h"

struct Holder02662D48 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder02662D48, mField0x8, 0x8);

static u32 forwardTo02662988WhenField0x8Set_02662D48(Holder02662D48* self)
{
    PAINTSPLASH_FUNC(0x02662D48, u32, self);
    if (self->mField0x8 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x02662988, self);
}

VERIFY(0x02662D48, forwardTo02662988WhenField0x8Set_02662D48);
