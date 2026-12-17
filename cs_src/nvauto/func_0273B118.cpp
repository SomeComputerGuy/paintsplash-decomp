#include "paintsplash.h"

static void func_0273B118(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273B118, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B18A4);
    gabi::call<void>(0x0273B9E0, arg0 + 0x38);
    gabi::call<void>(0x0273B0FC, arg0);
}

VERIFY(0x0273B118, func_0273B118);
