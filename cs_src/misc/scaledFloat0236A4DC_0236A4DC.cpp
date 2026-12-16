#include "paintsplash.h"

struct Float0236A4DC {
    be<f32> mField0x0;
};

PAINTSPLASH_OFFSET(Float0236A4DC, mField0x0, 0x0);

static f32 scaledFloat0236A4DC_0236A4DC(Float0236A4DC* first, Float0236A4DC* second, f32 value)
{
    PAINTSPLASH_FUNC(0x0236A4DC, f32, first, second, value);
    f64 scaled = gabi::fmul_ppc((f64)value, gabi::load<f64>(0x1003A300u));
    f64 root = gabi::call<f64>(0x0274BF88, scaled);
    f64 product = gabi::fmul_ppc(gabi::fsub_ppc(gabi::load<f64>(0x1003A2F8u), root), gabi::load<f64>(0x1003A308u));
    return gabi::fmadds(first->mField0x0, gabi::fsubs_ppc(gabi::load<f32>(0x1003A0C4u), (f32)product), gabi::fmuls_ppc(second->mField0x0, (f32)product));
}

VERIFY(0x0236A4DC, scaledFloat0236A4DC_0236A4DC);
