#include "paintsplash.h"

static void func_02376300(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02376300, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0xC, arg1);
}

VERIFY(0x02376300, func_02376300);
