#include "paintsplash.h"
#include "g_globals.h"

struct Self025BCD60 {
    be<u32> mField0x0;
    u8 _pad0x8[4];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x1C[0xC];
    be<f32> mField0x1C;
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(Self025BCD60, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self025BCD60, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self025BCD60, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self025BCD60, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self025BCD60, mField0x20, 0x20);

static Self025BCD60* initVector_025BCD60(Self025BCD60* selfIn)
{
    PAINTSPLASH_FUNC(0x025BCD60, Self025BCD60*, selfIn);
    u32 selfAddr = gabi::ea(selfIn);
    if (selfAddr == 0) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x28u);
        if (selfAddr == 0) {
            return nullptr;
        }
    }
    Self025BCD60* self = gabi::at<Self025BCD60>(selfAddr);
    self->mField0x0 = 0; u32 field8Addr = selfAddr + 8u;
    if (field8Addr == 0) {
        field8Addr = gabi::call<u32>(0x02413DAC, 8u);
    }
    if (field8Addr != 0) {
        gabi::store<u32>(field8Addr, 0u);
        gabi::store<u32>(field8Addr + 4u, 0u);
    }
    f32 value = g_10087B0C.get(); u32 field10Addr = selfAddr + 0x10u;
    if (field10Addr == 0) {
        field10Addr = gabi::call<u32>(0x02413DAC, 0xCu);
    }
    if (field10Addr != 0) {
        gabi::store<f32>(field10Addr + 4u, value);
        gabi::store<f32>(field10Addr, value);
        gabi::store<f32>(field10Addr + 8u, value);
    }
    self->mField0x20 = 0, self->mField0x1C = value;
    return self;
}

VERIFY(0x025BCD60, initVector_025BCD60);
