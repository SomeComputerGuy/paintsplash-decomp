#include "paintsplash.h"

static f32 func_021D8EA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021D8EA8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x10);
}

VERIFY(0x021D8EA8, func_021D8EA8);
