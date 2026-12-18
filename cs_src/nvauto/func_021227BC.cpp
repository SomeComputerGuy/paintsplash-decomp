#include "paintsplash.h"

static void func_021227BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021227BC, void, arg0);
    gabi::call<void>(0x02121F64, gabi::load<s32>(arg0 + 0x18));
}

VERIFY(0x021227BC, func_021227BC);
