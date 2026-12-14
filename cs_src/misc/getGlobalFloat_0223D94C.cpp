#include "paintsplash.h"

static f32 getGlobalFloat_0223D94C()
{
    PAINTSPLASH_FUNC(0x0223D94C, f32);
    return gabi::load<f32>(0x10028BA0u);
}

VERIFY(0x0223D94C, getGlobalFloat_0223D94C);
