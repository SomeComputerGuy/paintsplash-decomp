#include "paintsplash.h"

static u8 func_02317CE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317CE4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1026);
}

VERIFY(0x02317CE4, func_02317CE4);
