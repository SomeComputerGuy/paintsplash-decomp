#include "paintsplash.h"

static void copyConstFloatToGlobal_022D4774()
{
    PAINTSPLASH_FUNC(0x022D4774, void);
    gabi::store<f32>(0x101264C8u, gabi::load<f32>(0x10032894u));
}

VERIFY(0x022D4774, copyConstFloatToGlobal_022D4774);
