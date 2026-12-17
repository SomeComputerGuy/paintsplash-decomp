#include "paintsplash.h"

static void func_0273180C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273180C, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0EEC);
    gabi::call<void>(0x027317F0, arg0);
}

VERIFY(0x0273180C, func_0273180C);
