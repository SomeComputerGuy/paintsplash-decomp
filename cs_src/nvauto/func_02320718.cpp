#include "paintsplash.h"

static f32 func_02320718(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320718, f32, arg0);
    return gabi::load<f32>(arg0 + 0xA10);
}

VERIFY(0x02320718, func_02320718);
