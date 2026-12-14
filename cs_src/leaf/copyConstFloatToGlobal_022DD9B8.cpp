#include "paintsplash.h"

static void copyConstFloatToGlobal_022DD9B8()
{
    PAINTSPLASH_FUNC(0x022DD9B8, void);
    gabi::store<f32>(0x101264E0u, gabi::load<f32>(0x10033400u));
}

VERIFY(0x022DD9B8, copyConstFloatToGlobal_022DD9B8);
