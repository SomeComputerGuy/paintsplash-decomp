#include "paintsplash.h"

struct Self0259BD5C {
    be<u16> mField0x00;
    u8 _pad0x02[0x4A];
    be<u16> mField0x4C;
    u8 _pad0x4E[0x02];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<u8> mField0x58;
};

PAINTSPLASH_OFFSET(Self0259BD5C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self0259BD5C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0259BD5C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0259BD5C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0259BD5C, mField0x58, 0x58);

static void updateWithFloats_0259BD5C(Self0259BD5C* self)
{
    PAINTSPLASH_FUNC(0x0259BD5C, void, self);
    u64 bitsA = (0x43300000ull << 32) | self->mField0x4C;
    f64 doubleA;
    __builtin_memcpy(&doubleA, &bitsA, 8);
    f32 countA = (f32)gabi::fsub_ppc(doubleA, gabi::load<f64>(0x100861D0u));
    {
        u64 bitsB = (0x43300000ull << 32) | self->mField0x00;
        f64 doubleB;
        __builtin_memcpy(&doubleB, &bitsB, 8);
        f32 countB = (f32)gabi::fsub_ppc(doubleB, gabi::load<f64>(0x100861D0u));
        f32 base = gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x100861C8u), countA), countB);
        f32 firstResult = gabi::call<f32>(0x0274D1BCu, base);
        f32 secondResult = gabi::call<f32>(0x0274CA90u, base);
        if ((s8)self->mField0x58 != 0) {
            f32 quotient = gabi::fdivs_ppc(base, secondResult);
            f32 scaled = gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x100861D8u), self->mField0x54), quotient);
            f32 transformed = gabi::call<f32>(0x0274C9A4u, scaled);
            f32 product = gabi::fmuls_ppc(secondResult, transformed);
            {
                f32 constValue = gabi::load<f32>(0x100861DCu);
                gabi::call<void>(0x0259B1B8u, self,
                    gabi::fadds_ppc(product, constValue),
                    gabi::fmuls_ppc(gabi::load<f32>(0x100861E4u), firstResult),
                    gabi::fsubs_ppc(constValue, product),
                    gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), gabi::load<f32>(0x100861E0u)),
                    gabi::fsubs_ppc(constValue, firstResult),
                    gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), gabi::load<f32>(0x100861E0u)));
            }
            return;
        }
        f32 constValue = gabi::load<f32>(0x100861DCu), quotient = gabi::fdivs_ppc(secondResult, gabi::fadds_ppc(self->mField0x50, self->mField0x50));
        gabi::call<void>(0x0259B1B8u, self,
            gabi::fadds_ppc(quotient, constValue),
            gabi::fmuls_ppc(gabi::load<f32>(0x100861E4u), firstResult),
            gabi::fsubs_ppc(constValue, quotient),
            gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), gabi::load<f32>(0x100861E0u)),
            gabi::fsubs_ppc(constValue, firstResult),
            gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), gabi::load<f32>(0x100861E0u)));
    }
}

VERIFY(0x0259BD5C, updateWithFloats_0259BD5C);
