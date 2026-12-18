#include "paintsplash.h"

static u8 func_0232134C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0232134C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xBDD);
}

VERIFY(0x0232134C, func_0232134C);
