#include "paintsplash.h"
#include "g_globals.h"

struct Sub02181F34 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

struct Self02181F34 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    u8 _pad0x50[0x50 - 0x10];
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u8> mField0x5C;
};

PAINTSPLASH_OFFSET(Sub02181F34, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02181F34, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self02181F34, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self02181F34, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self02181F34, mField0x5C, 0x5C);

static void initSub02181F34(u32 embeddedAddr)
{
    u32 addr = embeddedAddr;
    if (addr == 0u) {
        addr = gabi::call<u32>(0x02413DAC, 0x18u);
        if (addr == 0u) return;
    }
    Sub02181F34* sub = gabi::at<Sub02181F34>(addr);
    sub->mField0x4 = gabi::load<f32>(0x1001D89Cu);
    sub->mField0x8 = sub->mField0x4;
    sub->mField0xC = sub->mField0x8;
    sub->mField0x10 = sub->mField0xC;
    sub->mField0x0 = sub->mField0x10;
    sub->mField0x14 = gabi::f32_bits(sub->mField0x0) - gabi::f32_bits(gabi::load<f32>(0x1001D89Cu)) + 8u;
}

static u32 initObject02181F34(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x02181F34, u32, selfAddr);
    if (selfAddr == 0u) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x60u);
        if (selfAddr == 0u) return selfAddr;
    }
    Self02181F34* self = gabi::at<Self02181F34>(selfAddr);
    self->mField0x8 = g_1001D898.get();
    self->mField0xC = self->mField0x8;
    self->mField0x4 = self->mField0xC;
    self->mField0x0 = self->mField0x4;
    initSub02181F34(selfAddr + 0x38u);
    self->mField0x5C = 0;
    self->mField0x50 = (u32)self->mField0x5C;
    self->mField0x58 = self->mField0x50;
    self->mField0x54 = self->mField0x58;
    return selfAddr;
}

VERIFY(0x02181F34, initObject02181F34);
