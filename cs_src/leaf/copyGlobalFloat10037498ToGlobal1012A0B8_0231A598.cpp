#include "paintsplash.h"

static void copyGlobalFloat10037498ToGlobal1012A0B8_0231A598()
{
    PAINTSPLASH_FUNC(0x0231A598, void);
    gabi::store<f32>(0x1012A0B8u, gabi::load<f32>(0x10037498u));
}

VERIFY(0x0231A598, copyGlobalFloat10037498ToGlobal1012A0B8_0231A598);
