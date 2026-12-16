#include "paintsplash.h"

struct Vec02286B3C {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Self02286B3C {
    be<u8> mField0x0;
    u8 _pad0x4[3];
    be<u32> mField0x4;
    u8 _pad0x14[0x14 - 0x8];
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self02286B3C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02286B3C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02286B3C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02286B3C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vec02286B3C, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Vec02286B3C, mZ0x8, 0x8);

static void initVec02286B3C(u32 embeddedAddr, f32 value)
{
    u32 addr = embeddedAddr;
    if (addr == 0u) {
        addr = gabi::call<u32>(0x02413DAC, 0xCu);
        if (addr == 0u) return;
    }
    Vec02286B3C* vec = gabi::at<Vec02286B3C>(addr);
    vec->mY0x4 = value; vec->mX0x0 = value; vec->mZ0x8 = value;
}

static u32 initObject02286B3C(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x02286B3C, u32, selfAddr);
    if (selfAddr == 0u) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x20u);
        if (selfAddr == 0u) return selfAddr;
    }
    Self02286B3C* self = gabi::at<Self02286B3C>(selfAddr);
    self->mField0x4 = 1;
    self->mField0x0 = (u8)((u32)self->mField0x4 - 1u); initVec02286B3C(selfAddr + 8u, gabi::load<f32>(0x1002AE2Cu)); self->mField0x18 = gabi::load<f32>(0x1002AE2Cu);
    self->mField0x14 = self->mField0x18;
    self->mField0x1C = gabi::f32_bits(self->mField0x18) - gabi::f32_bits(self->mField0x14);
    return selfAddr;
}

VERIFY(0x02286B3C, initObject02286B3C);
