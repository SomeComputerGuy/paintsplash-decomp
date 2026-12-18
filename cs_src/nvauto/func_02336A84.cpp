#include "paintsplash.h"

static void func_02336A84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336A84, void, arg0, arg1);
    gabi::call<void>(0x02331C28, arg1);
}

VERIFY(0x02336A84, func_02336A84);
