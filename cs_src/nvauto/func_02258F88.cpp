#include "paintsplash.h"

static s32 func_02258F88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F88, s32, arg0);
    return gabi::load<s32>(arg0 + 0x38);
}

VERIFY(0x02258F88, func_02258F88);
