#include "paintsplash.h"

static void func_0272EDC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272EDC8, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0C0C);
    gabi::call<void>(0x0272EDB4, arg0);
}

VERIFY(0x0272EDC8, func_0272EDC8);
