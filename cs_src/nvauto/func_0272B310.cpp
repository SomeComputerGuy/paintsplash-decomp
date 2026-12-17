#include "paintsplash.h"

static void func_0272B310(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272B310, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B09F0);
    gabi::call<void>(0x0272B304, arg0);
}

VERIFY(0x0272B310, func_0272B310);
