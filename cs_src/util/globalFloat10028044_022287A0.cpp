#include "paintsplash.h"

static f32 getGlobalFloat10028044_022287A0()
{
    PAINTSPLASH_FUNC(0x022287A0, f32);
    return gabi::load<f32>(0x10028044u);
}

VERIFY(0x022287A0, getGlobalFloat10028044_022287A0);
