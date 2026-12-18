#include "paintsplash.h"

static s32 func_0239A544(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239A544, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x0239A544, func_0239A544);
