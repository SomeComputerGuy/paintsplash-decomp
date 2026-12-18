#include "paintsplash.h"

static void func_02674F58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02674F58, void, arg0);
    gabi::call<void>(0x02674E64, arg0, gabi::load<s32>(arg0 + 0x1E0));
}

VERIFY(0x02674F58, func_02674F58);
