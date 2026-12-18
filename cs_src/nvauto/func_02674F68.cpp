#include "paintsplash.h"

static void func_02674F68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02674F68, void, arg0);
    gabi::call<void>(0x0267445C, arg0, 0);
}

VERIFY(0x02674F68, func_02674F68);
