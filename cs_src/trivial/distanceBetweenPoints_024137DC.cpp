#include "paintsplash.h"

static f32 distanceBetweenPoints_024137DC(f32 x1, f32 y1, f32 x2, f32 y2)
{
    PAINTSPLASH_FUNC(0x024137DC, f32, x1, y1, x2, y2);
    f32 dx = gabi::fsubs_ppc(x2, x1), dy = gabi::fsubs_ppc(y2, y1);
    return gabi::call<f32>(0x0274C924, gabi::fmadds(dx, dx, gabi::fmuls_ppc(dy, dy)));
}

VERIFY(0x024137DC, distanceBetweenPoints_024137DC);
