#include "paintsplash.h"

struct Object023098F4 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<u32> mField0x24;
    u8 _pad0x28[4];
    be<f32> mField0x2C;
};

struct Chain023098F4 {
    u8 _pad0x190[0x190];
    gptr<struct Add023098F4> mAdd0x190;
};

struct Add023098F4 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object023098F4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023098F4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object023098F4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object023098F4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Chain023098F4, mAdd0x190, 0x190);
PAINTSPLASH_OFFSET(Add023098F4, mField0x10, 0x10);

static constexpr u32 kChainSlot023098F4 = 0x100B5EECu;

static void updateClampedFloat_023098F4(Object023098F4* self)
{
    PAINTSPLASH_FUNC(0x023098F4, void, self);
    if ((s32)self->mField0x24 == 0) return;
    Object023098F4* other = gabi::call<Object023098F4*>(0x02306A94, self);
    u64 magicBits = ((u64)0x43300000ull << 32) | (u64)(gabi::f32_bits(other->mField0x20) ^ 0x80000000u);
    f64 magicValue;
    __builtin_memcpy(&magicValue, &magicBits, sizeof(magicValue));
    f32 limit = (f32)gabi::fsub_ppc(magicValue, *gabi::at<be<f64>>(0x10035E50u)); f32 value = self->mField0x20;
    if (value > limit) return;
    Chain023098F4* chain = gabi::at<Chain023098F4>(*gabi::at<be<u32>>(kChainSlot023098F4));
    value = gabi::fadds_ppc(value, chain->mAdd0x190->mField0x10);
    self->mField0x20 = value; f32 fallback = *gabi::at<be<f32>>(0x10035D0Cu);
    if (value < limit) {
        f32 adjusted = gabi::call<f32>(0x02412A80, 0u, (f32)self->mField0x1C, fallback, value, limit);
        gabi::call<Object023098F4*>(0x02306A78, self)->mField0x2C = adjusted;
        Object023098F4* target = gabi::call<Object023098F4*>(0x02306A78, self);
        gabi::call<void>(0x02301D60, target, (u32)self->mField0x24);
        return;
    }
    gabi::call<Object023098F4*>(0x02306A78, self)->mField0x2C = fallback;
    Object023098F4* target = gabi::call<Object023098F4*>(0x02306A78, self);
    gabi::call<void>(0x02301D60, target, (u32)self->mField0x24);
}

VERIFY(0x023098F4, updateClampedFloat_023098F4);
