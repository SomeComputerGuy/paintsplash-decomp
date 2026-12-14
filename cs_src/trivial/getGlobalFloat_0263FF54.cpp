#include "paintsplash.h"

static f32 getGlobalFloat_0263FF54()
{
    PAINTSPLASH_FUNC(0x0263FF54, f32);
    return gabi::load<f32>(0x10093328u);
}

VERIFY(0x0263FF54, getGlobalFloat_0263FF54);
