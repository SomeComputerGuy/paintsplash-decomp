#include "paintsplash.h"

struct Chain0230BDF4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Chain0230BDF4, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Chain0230BDF4, mField0x48, 0x48);

static u32 chain_0230BDF4(Chain0230BDF4* self)
{
    PAINTSPLASH_FUNC(0x0230BDF4, u32, self);
    self->mField0x04 = gabi::call<u32>(0x0230BD00, 0u, self);
    self->mField0x08 = gabi::call<u32>(0x02307710, 0u, self);
    self->mField0x0C = gabi::call<u32>(0x02310700, 0u, self);
    self->mField0x10 = gabi::call<u32>(0x0230FD30, 0u, self);
    self->mField0x14 = gabi::call<u32>(0x02311E98, 0u, self);
    self->mField0x18 = gabi::call<u32>(0x02309DB4, 0u, self);
    self->mField0x1C = gabi::call<u32>(0x02310484, 0u, self);
    self->mField0x20 = gabi::call<u32>(0x0230CD28, 0u, self);
    self->mField0x24 = gabi::call<u32>(0x0230F43C, 0u, self);
    self->mField0x28 = gabi::call<u32>(0x0230EE74, 0u, self);
    self->mField0x2C = gabi::call<u32>(0x0230E26C, 0u, self);
    self->mField0x30 = gabi::call<u32>(0x0230B230, 0u, self);
    self->mField0x34 = gabi::call<u32>(0x02306AEC, 0u, self);
    self->mField0x38 = gabi::call<u32>(0x0230B428, 0u, self);
    self->mField0x3C = gabi::call<u32>(0x02309ADC, 0u, self);
    self->mField0x40 = gabi::call<u32>(0x02311480, 0u, self);
    self->mField0x44 = gabi::call<u32>(0x0230B970, 0u, self);
    u32 value = gabi::call<u32>(0x0230F6F4, 0u, self);
    self->mField0x48 = value;
    return value;
}

VERIFY(0x0230BDF4, chain_0230BDF4);
