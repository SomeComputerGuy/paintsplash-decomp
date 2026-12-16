#include "paintsplash.h"

struct ConvertedValues0236A254 {
    u8 _pad0x2C[0x2C];
    be<f32> mFirst0x2C;
    be<f32> mSecond0x30;
    be<f32> mPassed0x34;
    be<f32> mConverted0x38;
    be<f32> mGlobal0x3C;
};

PAINTSPLASH_OFFSET(ConvertedValues0236A254, mFirst0x2C, 0x2C);
PAINTSPLASH_OFFSET(ConvertedValues0236A254, mSecond0x30, 0x30);
PAINTSPLASH_OFFSET(ConvertedValues0236A254, mPassed0x34, 0x34);
PAINTSPLASH_OFFSET(ConvertedValues0236A254, mConverted0x38, 0x38);
PAINTSPLASH_OFFSET(ConvertedValues0236A254, mGlobal0x3C, 0x3C);

static void convertIntAndCopyFloats_0236A254(ConvertedValues0236A254* destination, u32 bits, f32 passed)
{
    PAINTSPLASH_FUNC(0x0236A254, void, destination, bits, passed);
    f32 first = destination->mFirst0x2C;
    destination->mSecond0x30 = first,
    destination->mPassed0x34 = passed,
    destination->mConverted0x38 = (f32)gabi::fsub_ppc(4503599627370496.0 + (f64)(bits ^ 0x80000000u), gabi::load<f64>(0x1003A438u)),
    destination->mGlobal0x3C = gabi::load<f32>(0x1003A0E4u);
}

VERIFY(0x0236A254, convertIntAndCopyFloats_0236A254);
