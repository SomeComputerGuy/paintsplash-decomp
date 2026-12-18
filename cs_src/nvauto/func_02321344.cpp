#include "paintsplash.h"

static void func_02321344(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321344, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xBDD, (s8)arg1);
}

VERIFY(0x02321344, func_02321344);
