#include "paintsplash.h"

struct Color4Values02110310 {
    be<f32> mR0x0;
    be<f32> mG0x4;
    be<f32> mB0x8;
    be<f32> mA0xC;
};

PAINTSPLASH_OFFSET(Color4Values02110310, mR0x0, 0x0);
PAINTSPLASH_OFFSET(Color4Values02110310, mG0x4, 0x4);
PAINTSPLASH_OFFSET(Color4Values02110310, mB0x8, 0x8);
PAINTSPLASH_OFFSET(Color4Values02110310, mA0xC, 0xC);
PAINTSPLASH_SIZE(Color4Values02110310, 0x10);

static void scaleColor_02110310(Color4Values02110310* out, Color4Values02110310* in, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02110310, void, out, in, divisor);
    f32 scale = gabi::fdivs_ppc(*gabi::at<be<f32>>(0x1001395C), divisor);
    f32 r, g, b, a;
    r = in->mR0x0, g = in->mG0x4, b = in->mB0x8, a = in->mA0xC;
    out->mR0x0 = gabi::fmuls_ppc(r, scale), out->mG0x4 = gabi::fmuls_ppc(g, scale), out->mB0x8 = gabi::fmuls_ppc(b, scale), out->mA0xC = gabi::fmuls_ppc(a, scale);
}

VERIFY(0x02110310, scaleColor_02110310);
