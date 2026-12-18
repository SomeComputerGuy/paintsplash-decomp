#include "paintsplash.h"

static s32 func_022C5540(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5540, s32, arg0);
    return gabi::load<s32>(arg0 + 0xA48);
}

VERIFY(0x022C5540, func_022C5540);
