#include "paintsplash.h"
#include "g_globals.h"

struct FloatSix02110610 {
    be<f32> mValues[6];
};

PAINTSPLASH_SIZE(FloatSix02110610, 0x18);

static void scaleFloatsByGlobalOverArg_02110610(FloatSix02110610* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02110610, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    f32 pair0X, pair0Y, pair1X, pair1Y, pair2X, pair2Y;
    pair1X = self->mValues[2], pair1Y = self->mValues[3], pair0X = self->mValues[0], pair0Y = self->mValues[1];
    self->mValues[0] = gabi::fmuls_ppc(pair0X, scale), self->mValues[1] = gabi::fmuls_ppc(pair0Y, scale), pair2X = self->mValues[4], pair2Y = self->mValues[5];
    self->mValues[2] = gabi::fmuls_ppc(pair1X, scale), self->mValues[3] = gabi::fmuls_ppc(pair1Y, scale), self->mValues[4] = gabi::fmuls_ppc(pair2X, scale), self->mValues[5] = gabi::fmuls_ppc(pair2Y, scale);
}

VERIFY(0x02110610, scaleFloatsByGlobalOverArg_02110610);
