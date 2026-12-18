#include "paintsplash.h"

static u8 func_02263DFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263DFC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x66C);
}

VERIFY(0x02263DFC, func_02263DFC);
