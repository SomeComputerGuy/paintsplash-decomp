#include "paintsplash.h"

struct ScaledBlockSrc025B9690 {
    u8 _pad0x00[0x04];
    be<u16> mField0x04;
    u8 _pad0x06[0x02];
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x15[0x01];
    be<u16> mField0x16;
};

PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ScaledBlockSrc025B9690, mField0x16, 0x16);

struct ScaledBlockOut025B9690 {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(ScaledBlockOut025B9690, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ScaledBlockOut025B9690, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ScaledBlockOut025B9690, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ScaledBlockOut025B9690, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(ScaledBlockOut025B9690, mField0x10, 0x10);

static void computeScaledBlockAlt_025B9690(ScaledBlockOut025B9690* out, ScaledBlockSrc025B9690* src, f32 arg)
{
    PAINTSPLASH_FUNC(0x025B9690, void, out, src, arg);
    f32 base = gabi::load<f32>(0x10087A38) * (f32)src->mField0x04 / (f32)src->mField0x16;
    f32 v29 = gabi::call<f32>(0x0274D1BC, base);
    f32 v30 = gabi::call<f32>(0x0274CA90, base);
    f32 eff;
    if (src->mField0x14 == 0) {
        eff = v30 / (src->mField0x08 + src->mField0x08);
    } else {
        f32 inner = (gabi::load<f32>(0x10087A48) * src->mField0x0C) * (base / v30);
        eff = v30 * gabi::call<f32>(0x0274C9A4, inner);
    }
    f32 ret = gabi::call<f32>(0x0274CBB0, gabi::load<f32>(0x10087A50), (src->mField0x10 / gabi::load<f32>(0x10087A4C)) * arg);
    f32 prod = eff * ret; f32 quot = eff / ret; f32 c54 = gabi::load<f32>(0x10087A54); f32 scaled29 = gabi::load<f32>(0x10087A58) * v29;
    f32 denom = quot + c54;
    out->mField0x00 = scaled29 / denom, out->mField0x04 = (c54 - quot) / denom, out->mField0x08 = (prod + c54) / denom, out->mField0x0C = scaled29 / denom, out->mField0x10 = (c54 - prod) / denom;
}

VERIFY(0x025B9690, computeScaledBlockAlt_025B9690);
