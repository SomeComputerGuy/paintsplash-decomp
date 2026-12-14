#include "paintsplash.h"

static void copyGlobalFloat_0262E9B8()
{
    PAINTSPLASH_FUNC(0x0262E9B8, void);
    gabi::store<f32>(0x101669C4u, gabi::load<f32>(0x100924B4u));
}

VERIFY(0x0262E9B8, copyGlobalFloat_0262E9B8);
