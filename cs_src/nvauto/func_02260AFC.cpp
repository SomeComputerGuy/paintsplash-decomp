#include "paintsplash.h"

static f32 func_02260AFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260AFC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x290);
}

VERIFY(0x02260AFC, func_02260AFC);
