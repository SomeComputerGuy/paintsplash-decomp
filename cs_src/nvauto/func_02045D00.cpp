#include "paintsplash.h"

static s32 func_02045D00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02045D00, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02045D00, func_02045D00);
