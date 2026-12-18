#include "paintsplash.h"

static void func_02424BD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02424BD0, void, arg0);
    gabi::call<void>(0x02424B90, arg0, -1);
}

VERIFY(0x02424BD0, func_02424BD0);
