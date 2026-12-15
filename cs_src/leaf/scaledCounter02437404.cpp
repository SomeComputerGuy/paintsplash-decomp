#include "paintsplash.h"

struct Counter02437404 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<f32> mField0x10;
    u8 _pad0x14[0x14];
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Counter02437404, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Counter02437404, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Counter02437404, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Counter02437404, mField0x2C, 0x2C);

static u32 scaledCounter02437404(Counter02437404* self)
{
    PAINTSPLASH_FUNC(0x02437404, u32, self);
    if (!(static_cast<u32>(self->mField0x28) > static_cast<u32>(self->mField0x8))) return static_cast<u32>(self->mField0x2C);
    u64 counterBits = (0x43300000ull << 32) | static_cast<u32>(self->mField0x8); f64 counter; memcpy(&counter, &counterBits, 8); f64 base = gabi::load<f64>(0x10046F00u);
    f32 shifted = gabi::f32_from_fpr(gabi::fsub_ppc(counter, base));
    f32 product = gabi::fmuls_ppc(shifted, static_cast<f32>(self->mField0x10));
    f32 quotient = gabi::fdivs_ppc(product, gabi::load<f32>(0x10046F18u));
    f32 sum = gabi::fadds_ppc(quotient, gabi::load<f32>(0x10046F24u));
    return (u32)gabi::ftoi((f64)sum);
}

VERIFY(0x02437404, scaledCounter02437404);
