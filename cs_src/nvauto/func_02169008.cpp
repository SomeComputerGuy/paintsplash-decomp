#include "paintsplash.h"

static void func_02169008(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02169008, void, arg0);
    gabi::call<void>(0x02168EB0, arg0 - 8);
}

VERIFY(0x02169008, func_02169008);
