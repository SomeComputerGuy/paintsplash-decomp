#include "paintsplash.h"

static u8 func_0267662C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267662C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x31);
}

VERIFY(0x0267662C, func_0267662C);
