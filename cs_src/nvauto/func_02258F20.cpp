#include "paintsplash.h"

static f32 func_02258F20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F20, f32, arg0);
    return gabi::load<f32>(arg0 + 0x28);
}

VERIFY(0x02258F20, func_02258F20);
