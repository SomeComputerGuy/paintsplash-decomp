#include "paintsplash.h"

struct Self023BCE94 {
    be<u8> mField0x00;
    be<u8> mField0x01;
    be<u16> mField0x02;
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Self023BCE94, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self023BCE94, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Self023BCE94, mField0x02, 0x02);
PAINTSPLASH_OFFSET(Self023BCE94, mField0x04, 0x04);

static Self023BCE94* allocIfNullAndInit_023BCE94(Self023BCE94* self)
{
    PAINTSPLASH_FUNC(0x023BCE94, Self023BCE94*, self);
    if (self == nullptr) {
        self = gabi::call<Self023BCE94*>(0x02413DAC, 0x1Cu);
        if (self == nullptr)
            return self;
    }
    self->mField0x04 = 0u, self->mField0x02 = 0u,
    self->mField0x01 = 0u, self->mField0x00 = 0u;
    gabi::call<void>(0x026991D0, gabi::ea(self) + 0x8u);
    return self;
}

VERIFY(0x023BCE94, allocIfNullAndInit_023BCE94);
