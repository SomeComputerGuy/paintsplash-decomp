#include "paintsplash.h"

static void copyGlobalFloat_025A00D8()
{
    PAINTSPLASH_FUNC(0x025A00D8, void);
    gabi::store<f32>(0x10165B38u, gabi::load<f32>(0x1009D364u));
}

VERIFY(0x025A00D8, copyGlobalFloat_025A00D8);
