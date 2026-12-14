#include "paintsplash.h"

struct Inner0239E658 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
    be<f32> mField0x30;
    u8 _pad0x38[0x38 - 0x34];
    be<f32> mField0x38;
    be<f32> mField0x3C;
};

struct Self0239E658 {
    u8 _pad0xE0[0xE0];
    gptr<Inner0239E658> mField0xE0;
};

PAINTSPLASH_OFFSET(Inner0239E658, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner0239E658, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Inner0239E658, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Inner0239E658, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self0239E658, mField0xE0, 0xE0);

static Pair32 pairedDifferences_0239E658(Self0239E658* self)
{
    PAINTSPLASH_FUNC(0x0239E658, Pair32, self);
    Inner0239E658* inner = self->mField0xE0; f32 secondX = inner->mField0x38; f32 firstX = inner->mField0x2C; f32 firstY = inner->mField0x30;
    f32 diffX = gabi::fsubs_ppc(secondX, firstX); f32 secondY = inner->mField0x3C;
    f32 diffY = gabi::fsubs_ppc(secondY, firstY);
    return Pair32{gabi::f32_bits(diffX), gabi::f32_bits(diffY)};
}

VERIFY(0x0239E658, pairedDifferences_0239E658);
