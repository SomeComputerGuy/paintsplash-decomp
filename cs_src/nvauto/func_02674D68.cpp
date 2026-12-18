#include "paintsplash.h"

static s32 func_02674D68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02674D68, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1C8);
}

VERIFY(0x02674D68, func_02674D68);
