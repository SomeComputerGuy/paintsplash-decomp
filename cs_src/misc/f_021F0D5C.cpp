#include "paintsplash.h"

struct Param021F0D5C {
    be<u32> mField0x0;
    u8 _pad0x4[0xC];
    be<u32> mField0x10;
};

struct Self021F0D5C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Param021F0D5C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self021F0D5C, mField0xC, 0xC);

static Self021F0D5C* create021F0D5C(Self021F0D5C* self, Param021F0D5C* param)
{
    PAINTSPLASH_FUNC(0x021F0D5C, Self021F0D5C*, self, param);
    if (self == nullptr) {
        self = gabi::call<Self021F0D5C*>(0x02413DAC, 0x14);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x0 = gabi::ea(param);
    u32 inner = gabi::call<u32>(0x022076F0, (u32)param->mField0x10);
    gabi::call<void>(0x0274DF3C, gabi::ea(self) + 0x4, 1);
    self->mField0x4 = inner;
    u32 called = gabi::call<u32>(0x02639DB8, (u32)param->mField0x0, 0);
    self->mField0x8 = called, self->mField0xC = 0;
    gabi::call<void>(0x021F0BD0, self);
    gabi::call<void>(0x021F0C00, self);
    return self;
}

VERIFY(0x021F0D5C, create021F0D5C);
