#include "paintsplash.h"

static s32 func_02616AAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02616AAC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x02616AAC, func_02616AAC);
