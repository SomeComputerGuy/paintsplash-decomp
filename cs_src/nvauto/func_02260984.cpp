#include "paintsplash.h"

static void func_02260984(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260984, void, arg0);
    gabi::call<void>(0x02254934, gabi::load<s32>(arg0 + 0x55C));
}

VERIFY(0x02260984, func_02260984);
