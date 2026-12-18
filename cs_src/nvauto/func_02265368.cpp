#include "paintsplash.h"

static s32 func_02265368(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265368, s32, arg0);
    return gabi::load<s32>(arg0 + 0x380);
}

VERIFY(0x02265368, func_02265368);
