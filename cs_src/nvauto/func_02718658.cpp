#include "paintsplash.h"

static u8 func_02718658(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02718658, u8, arg0);
    return gabi::load<u8>(arg0 + 0x4C);
}

VERIFY(0x02718658, func_02718658);
