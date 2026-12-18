#include "paintsplash.h"

static f32 func_02258F10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F10, f32, arg0);
    return gabi::load<f32>(arg0 + 0x24);
}

VERIFY(0x02258F10, func_02258F10);
