#include "paintsplash.h"

static void func_02326754(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326754, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x84, (s8)arg1);
}

VERIFY(0x02326754, func_02326754);
