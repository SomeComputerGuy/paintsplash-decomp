#include "paintsplash.h"

static void func_02666A9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02666A9C, void, arg0);
    gabi::call<void>(0x0264FF18, gabi::load<s32>(arg0 + 0xC));
}

VERIFY(0x02666A9C, func_02666A9C);
