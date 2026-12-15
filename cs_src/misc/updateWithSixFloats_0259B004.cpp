#include "paintsplash.h"

struct Self0259B004 {
    be<u16> mField0x00;
    u8 _pad0x02[0x4A];
    be<u16> mField0x4C;
    u8 _pad0x4E[0x02];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<u8> mField0x58;
};

PAINTSPLASH_OFFSET(Self0259B004, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self0259B004, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0259B004, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0259B004, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0259B004, mField0x58, 0x58);

static void updateWithSixFloats_0259B004(Self0259B004* self)
{
    PAINTSPLASH_FUNC(0x0259B004, void, self);
    u64 bitsA = (0x43300000ull << 32) | self->mField0x4C;
    f64 scaledDoubleA;
    __builtin_memcpy(&scaledDoubleA, &bitsA, 8);
    f32 countA = (f32)gabi::fsub_ppc(scaledDoubleA, gabi::load<f64>(0x10085FE0u));
    {
        u64 bitsB = (0x43300000ull << 32) | self->mField0x00;
        f64 scaledDoubleB;
        __builtin_memcpy(&scaledDoubleB, &bitsB, 8);
        f32 countB = (f32)gabi::fsub_ppc(scaledDoubleB, gabi::load<f64>(0x10085FE0u));
        f32 base = gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x10085FD8u), countA), countB);
        f32 firstResult = gabi::call<f32>(0x0274D1BCu, base);
        f32 secondResult = gabi::call<f32>(0x0274CA90u, base);
        if ((s8)self->mField0x58 == 0) {
            f32 constValue = gabi::load<f32>(0x10085FECu), quotient = gabi::fdivs_ppc(secondResult, gabi::fadds_ppc(self->mField0x50, self->mField0x50));
            gabi::call<void>(0x0259B1B8u, self,
                gabi::fadds_ppc(quotient, constValue),
                gabi::fmuls_ppc(gabi::load<f32>(0x10085FF0u), firstResult),
                gabi::fsubs_ppc(constValue, quotient),
                gabi::fsubs_ppc(constValue, quotient),
                gabi::fmuls_ppc(gabi::load<f32>(0x10085FF0u), firstResult),
                gabi::fadds_ppc(quotient, constValue));
            return;
        }
        f32 ratio = gabi::fdivs_ppc(base, secondResult);
        f32 scaled = gabi::call<f32>(0x0274C9A4u, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x10085FE8u), self->mField0x54), ratio));
        f32 multiplied = gabi::fmuls_ppc(secondResult, scaled);
        {
            f32 constValue = gabi::load<f32>(0x10085FECu);
            gabi::call<void>(0x0259B1B8u, self,
                gabi::fadds_ppc(multiplied, constValue),
                gabi::fmuls_ppc(gabi::load<f32>(0x10085FF0u), firstResult),
                gabi::fsubs_ppc(constValue, multiplied),
                gabi::fsubs_ppc(constValue, multiplied),
                gabi::fmuls_ppc(gabi::load<f32>(0x10085FF0u), firstResult),
                gabi::fadds_ppc(multiplied, constValue));
        }
    }
}

VERIFY(0x0259B004, updateWithSixFloats_0259B004);
