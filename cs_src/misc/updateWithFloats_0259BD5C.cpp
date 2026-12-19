#include "paintsplash.h"
#include "Class_0259BD5C.h"
#include "g_globals.h"

static void updateWithFloats_0259BD5C(Class_0259BD5C* self)
{
    PAINTSPLASH_FUNC(0x0259BD5C, void, self);
    u64 bitsA = (0x43300000ull << 32) | self->field_0x4C;
    f64 doubleA;
    __builtin_memcpy(&doubleA, &bitsA, 8);
    f32 countA = (f32)gabi::fsub_ppc(doubleA, g_100861D0.get());
    {
        u64 bitsB = (0x43300000ull << 32) | self->field_0x0;
        f64 doubleB;
        __builtin_memcpy(&doubleB, &bitsB, 8);
        f32 countB = (f32)gabi::fsub_ppc(doubleB, g_100861D0.get());
        f32 base = gabi::fdivs_ppc(gabi::fmuls_ppc(g_100861C8.get(), countA), countB);
        f32 firstResult = gabi::call<f32>(0x0274D1BCu, base);
        f32 secondResult = gabi::call<f32>(0x0274CA90u, base);
        if ((s8)self->field_0x58 != 0) {
            f32 quotient = gabi::fdivs_ppc(base, secondResult);
            f32 scaled = gabi::fmuls_ppc(gabi::fmuls_ppc(g_100861D8.get(), self->field_0x54), quotient);
            f32 transformed = gabi::call<f32>(0x0274C9A4u, scaled);
            f32 product = gabi::fmuls_ppc(secondResult, transformed);
            {
                f32 constValue = g_100861DC.get();
                gabi::call<void>(0x0259B1B8u, self,
                    gabi::fadds_ppc(product, constValue),
                    gabi::fmuls_ppc(g_100861E4.get(), firstResult),
                    gabi::fsubs_ppc(constValue, product),
                    gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), g_100861E0.get()),
                    gabi::fsubs_ppc(constValue, firstResult),
                    gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), g_100861E0.get()));
            }
            return;
        }
        f32 constValue = g_100861DC.get(), quotient = gabi::fdivs_ppc(secondResult, gabi::fadds_ppc(self->field_0x50, self->field_0x50));
        gabi::call<void>(0x0259B1B8u, self,
            gabi::fadds_ppc(quotient, constValue),
            gabi::fmuls_ppc(g_100861E4.get(), firstResult),
            gabi::fsubs_ppc(constValue, quotient),
            gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), g_100861E0.get()),
            gabi::fsubs_ppc(constValue, firstResult),
            gabi::fmuls_ppc(gabi::fsubs_ppc(constValue, firstResult), g_100861E0.get()));
    }
}

VERIFY(0x0259BD5C, updateWithFloats_0259BD5C);
