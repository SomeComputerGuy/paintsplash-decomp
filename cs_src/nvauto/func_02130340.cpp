#include "paintsplash.h"

static u8 func_02130340(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130340, u8, arg0);
    return gabi::load<u8>(arg0 + 1);
}

VERIFY(0x02130340, func_02130340);
