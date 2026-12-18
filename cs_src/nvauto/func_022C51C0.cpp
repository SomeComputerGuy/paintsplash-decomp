#include "paintsplash.h"

static u8 func_022C51C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C51C0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x980);
}

VERIFY(0x022C51C0, func_022C51C0);
