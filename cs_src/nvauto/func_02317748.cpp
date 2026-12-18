#include "paintsplash.h"

static f32 func_02317748(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317748, f32, arg0);
    return gabi::load<f32>(arg0 + 0x9D0);
}

VERIFY(0x02317748, func_02317748);
