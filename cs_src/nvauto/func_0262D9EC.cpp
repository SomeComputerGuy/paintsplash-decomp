#include "paintsplash.h"

static u8 func_0262D9EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0262D9EC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x84);
}

VERIFY(0x0262D9EC, func_0262D9EC);
