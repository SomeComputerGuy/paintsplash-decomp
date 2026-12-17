#include "paintsplash.h"

static void func_0273D3A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273D3A0, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1B88);
    gabi::call<void>(0x0273D390, arg0);
}

VERIFY(0x0273D3A0, func_0273D3A0);
