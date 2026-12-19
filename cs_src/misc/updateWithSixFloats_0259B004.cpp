#include "paintsplash.h"
#include "Class_10085FF8.h"
#include "g_globals.h"

static void updateWithSixFloats_0259B004(Class_10085FF8* self)
{
    PAINTSPLASH_FUNC(0x0259B004, void, self);
    u64 bitsA = (0x43300000ull << 32) | self->field_0x4C;
    f64 scaledDoubleA;
    __builtin_memcpy(&scaledDoubleA, &bitsA, 8);
    f32 countA = (f32)gabi::fsub_ppc(scaledDoubleA, g_10085FE0.get());
    {
        u64 bitsB = (0x43300000ull << 32) | self->field_0x0;
        f64 scaledDoubleB;
        __builtin_memcpy(&scaledDoubleB, &bitsB, 8);
        f32 countB = (f32)gabi::fsub_ppc(scaledDoubleB, g_10085FE0.get());
        f32 base = gabi::fdivs_ppc(gabi::fmuls_ppc(g_10085FD8.get(), countA), countB);
        f32 firstResult = gabi::call<f32>(0x0274D1BCu, base);
        f32 secondResult = gabi::call<f32>(0x0274CA90u, base);
        if ((s8)self->field_0x58 == 0) {
            f32 constValue = g_10085FEC.get(), quotient = gabi::fdivs_ppc(secondResult, gabi::fadds_ppc(self->field_0x50, self->field_0x50));
            gabi::call<void>(0x0259B1B8u, self,
                gabi::fadds_ppc(quotient, constValue),
                gabi::fmuls_ppc(g_10085FF0.get(), firstResult),
                gabi::fsubs_ppc(constValue, quotient),
                gabi::fsubs_ppc(constValue, quotient),
                gabi::fmuls_ppc(g_10085FF0.get(), firstResult),
                gabi::fadds_ppc(quotient, constValue));
            return;
        }
        f32 ratio = gabi::fdivs_ppc(base, secondResult);
        f32 scaled = gabi::call<f32>(0x0274C9A4u, gabi::fmuls_ppc(gabi::fmuls_ppc(g_10085FE8.get(), self->field_0x54), ratio));
        f32 multiplied = gabi::fmuls_ppc(secondResult, scaled);
        {
            f32 constValue = g_10085FEC.get();
            gabi::call<void>(0x0259B1B8u, self,
                gabi::fadds_ppc(multiplied, constValue),
                gabi::fmuls_ppc(g_10085FF0.get(), firstResult),
                gabi::fsubs_ppc(constValue, multiplied),
                gabi::fsubs_ppc(constValue, multiplied),
                gabi::fmuls_ppc(g_10085FF0.get(), firstResult),
                gabi::fadds_ppc(multiplied, constValue));
        }
    }
}

VERIFY(0x0259B004, updateWithSixFloats_0259B004);
