#include "paintsplash.h"

struct Dest023EBA90 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct Src023EBA90 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Dest023EBA90, mField0x2C, 0x2C);

static void storeScaledRemainder_023EBA90(Dest023EBA90* dst, Src023EBA90* src)
{
    PAINTSPLASH_FUNC(0x023EBA90, void, dst, src);
    const u32 remainder = src->mValue % 20;
    f64 value = (f64)(remainder + 1);
    value = gabi::fdiv_ppc(value, gabi::load<f64>(0x100432E0));
    dst->mField0x2C = gabi::f32_from_fpr(value);
}

VERIFY(0x023EBA90, storeScaledRemainder_023EBA90);
