#include "paintsplash.h"

static void func_02401A04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02401A04, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x472, (s8)arg1);
}

VERIFY(0x02401A04, func_02401A04);
