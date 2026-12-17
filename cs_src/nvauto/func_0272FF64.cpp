#include "paintsplash.h"

static void func_0272FF64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272FF64, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0D48);
    gabi::call<void>(0x0272FF54, arg0);
}

VERIFY(0x0272FF64, func_0272FF64);
