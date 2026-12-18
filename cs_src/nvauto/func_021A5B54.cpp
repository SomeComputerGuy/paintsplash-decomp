#include "paintsplash.h"

static void func_021A5B54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A5B54, void, arg0);
    gabi::call<void>(0x0217B5F0, arg0);
}

VERIFY(0x021A5B54, func_021A5B54);
