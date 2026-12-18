#include "paintsplash.h"

static s32 func_02367A04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02367A04, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x02367A04, func_02367A04);
