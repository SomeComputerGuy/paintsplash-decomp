#include "paintsplash.h"

static void func_02701F28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F28, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x1D8, (s8)arg1);
}

VERIFY(0x02701F28, func_02701F28);
