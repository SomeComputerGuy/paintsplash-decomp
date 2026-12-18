#include "paintsplash.h"

static s32 func_022A50FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A50FC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1C);
}

VERIFY(0x022A50FC, func_022A50FC);
