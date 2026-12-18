#include "paintsplash.h"

static s32 func_02696F00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02696F00, s32, arg0);
    return gabi::load<s32>(arg0 + 0x88);
}

VERIFY(0x02696F00, func_02696F00);
