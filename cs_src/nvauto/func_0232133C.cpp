#include "paintsplash.h"

static u8 func_0232133C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232133C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xBDC);
}

VERIFY(0x0232133C, func_0232133C);
