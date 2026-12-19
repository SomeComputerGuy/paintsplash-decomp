#include "paintsplash.h"
#include "g_globals.h"

struct Self02295EF0 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FloatPair02295EF0 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(Self02295EF0, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FloatPair02295EF0, mY, 4);

static void transformFloatPairAndDispatch_02295EF0(Self02295EF0* self, f64 incomingScale)
{
    PAINTSPLASH_FUNC(0x02295EF0, void, self, incomingScale);
    u32 resultAddress = gabi::call<u32>(0x02295B54, self);
    f32 scaled = gabi::fmuls_fpr(self->mField0x2C, incomingScale);
    f32 scaledConstant = gabi::fmuls_fpr(scaled, g_1002B794.get()); FloatPair02295EF0* result = gabi::at<FloatPair02295EF0>(resultAddress);
    gabi::call<void>(0x0235DA00, resultAddress, -scaledConstant, scaledConstant, -scaled, scaled, result->mX.get(), result->mY.get());
}

VERIFY(0x02295EF0, transformFloatPairAndDispatch_02295EF0);
