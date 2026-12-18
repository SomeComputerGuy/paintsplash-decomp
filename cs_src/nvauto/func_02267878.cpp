#include "paintsplash.h"

static f32 func_02267878(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02267878, f32, arg0);
    return gabi::load<f32>(arg0 + 0x348);
}

VERIFY(0x02267878, func_02267878);
