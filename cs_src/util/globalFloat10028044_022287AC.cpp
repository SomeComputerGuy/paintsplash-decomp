#include "paintsplash.h"

static f32 getGlobalFloat10028044_022287AC()
{
    PAINTSPLASH_FUNC(0x022287AC, f32);
    return gabi::load<f32>(0x10028044u);
}

VERIFY(0x022287AC, getGlobalFloat10028044_022287AC);
