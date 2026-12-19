#include "paintsplash.h"
#include "g_globals.h"

static f32 convertIntAndDivide_026F5F58()
{
    PAINTSPLASH_FUNC(0x026F5F58, f32);
    u32 value = gabi::call<u32>(0x026E2410);
    f64 converted = 4503599627370496.0 + (f64)value;
    f64 difference = gabi::fsub_ppc(converted, g_100ABCD0.get());
    return gabi::fdivs_ppc((f32)difference, g_100ABD04.get());
}

VERIFY(0x026F5F58, convertIntAndDivide_026F5F58);
