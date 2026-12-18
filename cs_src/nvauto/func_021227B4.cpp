#include "paintsplash.h"

static void func_021227B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021227B4, void, arg0);
    gabi::call<void>(0x02121F4C, gabi::load<s32>(arg0 + 0x18));
}

VERIFY(0x021227B4, func_021227B4);
