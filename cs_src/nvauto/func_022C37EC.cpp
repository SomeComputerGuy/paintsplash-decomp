#include "paintsplash.h"

static s32 func_022C37EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C37EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9A8);
}

VERIFY(0x022C37EC, func_022C37EC);
