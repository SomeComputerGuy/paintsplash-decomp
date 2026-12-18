#include "paintsplash.h"

static s32 func_02131C28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02131C28, s32, arg0);
    return gabi::load<s32>(arg0 + 0x364);
}

VERIFY(0x02131C28, func_02131C28);
