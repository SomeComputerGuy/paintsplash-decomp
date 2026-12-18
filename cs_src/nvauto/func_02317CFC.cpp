#include "paintsplash.h"

static s32 func_02317CFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317CFC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1028);
}

VERIFY(0x02317CFC, func_02317CFC);
