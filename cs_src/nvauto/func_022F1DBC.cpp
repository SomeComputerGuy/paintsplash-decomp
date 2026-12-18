#include "paintsplash.h"

static u16 func_022F1DBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1DBC, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x022F1DBC, func_022F1DBC);
