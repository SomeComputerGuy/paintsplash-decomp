#include "paintsplash.h"

static void func_02401A1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02401A1C, void, arg0);
    gabi::call<void>(0x024006C0, arg0 + 0x4BC);
}

VERIFY(0x02401A1C, func_02401A1C);
