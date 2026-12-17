#include "paintsplash.h"

static s32 func_0229D950(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229D950, s32, arg0, arg1);
    if (gabi::load<s32>(arg0 + 0xC) == 2 || gabi::call<f32>(0x02260AF4, arg1) > gabi::load<f32>(arg0 + 8)) {
        return 1;
    }
    return 0;
}

VERIFY(0x0229D950, func_0229D950);
