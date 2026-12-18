#include "paintsplash.h"

static s32 func_025D3014(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D3014, s32, arg0);
    return gabi::load<s32>(arg0 + 0x118);
}

VERIFY(0x025D3014, func_025D3014);
