#include "paintsplash.h"

static void copyGlobalFloats_02368244()
{
    PAINTSPLASH_FUNC(0x02368244, void);
    f32 first = gabi::load<f32>(0x1003A048u), second = gabi::load<f32>(0x1003A04Cu);
    gabi::store<f32>(0x1012B32Cu, first), gabi::store<f32>(0x1012B334u, second),
    gabi::store<f32>(0x1012B330u, second);
}

VERIFY(0x02368244, copyGlobalFloats_02368244);
