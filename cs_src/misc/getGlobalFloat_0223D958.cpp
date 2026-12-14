#include "paintsplash.h"

static f32 getGlobalFloat_0223D958()
{
    PAINTSPLASH_FUNC(0x0223D958, f32);
    return gabi::load<f32>(0x10028BA0u);
}

VERIFY(0x0223D958, getGlobalFloat_0223D958);
