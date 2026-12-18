#include "paintsplash.h"

static u8 func_022C5554(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5554, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA3D);
}

VERIFY(0x022C5554, func_022C5554);
