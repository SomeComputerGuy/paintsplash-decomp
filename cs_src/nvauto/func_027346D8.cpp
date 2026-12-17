#include "paintsplash.h"

static void func_027346D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027346D8, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B11C0);
    gabi::call<void>(0x02734698, arg0);
}

VERIFY(0x027346D8, func_027346D8);
