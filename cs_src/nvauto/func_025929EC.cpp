#include "paintsplash.h"

static void func_025929EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025929EC, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02642CB4, gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x025929EC, func_025929EC);
