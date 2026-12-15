#include "paintsplash.h"

static void copyGlobalFloats_02371FC0()
{
    PAINTSPLASH_FUNC(0x02371FC0, void);
    f32 first = gabi::load<f32>(0x1003AE54u), second = gabi::load<f32>(0x1003AE58u);
    gabi::store<f32>(0x1012B338u, first), gabi::store<f32>(0x1012B340u, second),
    gabi::store<f32>(0x1012B33Cu, second);
}

VERIFY(0x02371FC0, copyGlobalFloats_02371FC0);
