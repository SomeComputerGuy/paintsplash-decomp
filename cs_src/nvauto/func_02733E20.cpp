#include "paintsplash.h"

static void func_02733E20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02733E20, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1130);
    gabi::call<void>(0x02733DFC, arg0);
}

VERIFY(0x02733E20, func_02733E20);
