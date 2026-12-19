#include "paintsplash.h"
#include "Class_0236A254.h"
#include "g_globals.h"

static void convertIntAndCopyFloats_0236A254(Class_0236A254* destination, u32 bits, f32 passed)
{
    PAINTSPLASH_FUNC(0x0236A254, void, destination, bits, passed);
    f32 first = destination->mFirst0x2C;
    destination->mSecond0x30 = first,
    destination->mPassed0x34 = passed,
    destination->mConverted0x38 = (f32)gabi::fsub_ppc(4503599627370496.0 + (f64)(bits ^ 0x80000000u), g_1003A438.get()),
    destination->mGlobal0x3C = g_1003A0E4.get();
}

VERIFY(0x0236A254, convertIntAndCopyFloats_0236A254);
