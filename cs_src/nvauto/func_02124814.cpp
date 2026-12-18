#include "paintsplash.h"

static u8 func_02124814(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02124814, u8, arg0);
    return gabi::load<u8>(arg0 + 0x43);
}

VERIFY(0x02124814, func_02124814);
