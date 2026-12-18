#include "paintsplash.h"

static u8 func_0224B404(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B404, u8, arg0, arg1);
    return gabi::load<u8>(arg1 + 0x118);
}

VERIFY(0x0224B404, func_0224B404);
