#include "paintsplash.h"

static u8 func_02150284(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02150284, u8, arg0);
    return gabi::load<u8>(arg0 + 0x300);
}

VERIFY(0x02150284, func_02150284);
