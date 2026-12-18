#include "paintsplash.h"

static void func_02317F84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317F84, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x102E, (s8)arg1);
}

VERIFY(0x02317F84, func_02317F84);
