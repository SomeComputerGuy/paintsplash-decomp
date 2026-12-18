#include "paintsplash.h"

static void func_0261E698(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261E698, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0));
}

VERIFY(0x0261E698, func_0261E698);
