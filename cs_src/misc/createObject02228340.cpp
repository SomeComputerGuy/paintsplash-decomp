#include "paintsplash.h"

struct Self02228340 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x9C];
    be<u8> mField0xB0;
};

PAINTSPLASH_OFFSET(Self02228340, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02228340, mField0xB0, 0xB0);

static Self02228340* createObject02228340(Self02228340* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02228340, Self02228340*, self, arg4, arg5, arg6, arg7, arg8);
    if (self == nullptr) {
        self = gabi::call<Self02228340*>(0x02413DAC, 0xB4u);
        if (self == nullptr) return self;
    }
    self->mField0xB0 = 0, self->mField0x10 = 0, gabi::call<void>(0x0222821C, self, arg4, arg5, arg6, arg7, arg8);
    return self;
}

VERIFY(0x02228340, createObject02228340);
