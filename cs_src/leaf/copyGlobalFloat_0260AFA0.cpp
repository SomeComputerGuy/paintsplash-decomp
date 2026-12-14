#include "paintsplash.h"

static void copyGlobalFloat_0260AFA0()
{
    PAINTSPLASH_FUNC(0x0260AFA0, void);
    gabi::store<f32>(0x1016697Cu, gabi::load<f32>(0x1008E440u));
}

VERIFY(0x0260AFA0, copyGlobalFloat_0260AFA0);
