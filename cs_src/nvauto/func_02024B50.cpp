#include "paintsplash.h"

static void func_02024B50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02024B50, void, arg0);
    gabi::call<void>(0x02024A64, arg0, 2);
}

VERIFY(0x02024B50, func_02024B50);
