#include "paintsplash.h"

static s32 func_02653648(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02653648, s32, arg0);
    return gabi::load<s32>(arg0 + 0xBC);
}

VERIFY(0x02653648, func_02653648);
