#include "paintsplash.h"

static void func_0273C4A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273C4A4, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1998);
    gabi::call<void>(0x0273C47C, arg0);
}

VERIFY(0x0273C4A4, func_0273C4A4);
