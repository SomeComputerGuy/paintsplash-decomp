#include "paintsplash.h"

static f32 func_02262FB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FB8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x298);
}

VERIFY(0x02262FB8, func_02262FB8);
