#include "paintsplash.h"

static f32 convertIntAndDivide_026F5F58()
{
    PAINTSPLASH_FUNC(0x026F5F58, f32);
    u32 value = gabi::call<u32>(0x026E2410);
    f64 converted = 4503599627370496.0 + (f64)value;
    f64 difference = gabi::fsub_ppc(converted, gabi::load<f64>(0x100ABCD0u));
    return gabi::fdivs_ppc((f32)difference, gabi::load<f32>(0x100ABD04u));
}

VERIFY(0x026F5F58, convertIntAndDivide_026F5F58);
