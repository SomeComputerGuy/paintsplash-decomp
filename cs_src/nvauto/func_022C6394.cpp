#include "paintsplash.h"

static s32 func_022C6394(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C6394, s32, arg0);
    return gabi::load<s32>(arg0 + 0xBAC);
}

VERIFY(0x022C6394, func_022C6394);
