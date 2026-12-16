#include "paintsplash.h"

static void func_021A6260(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A6260, void, arg0);
    gabi::store<s32>(arg0, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1002080C, 0));
}

VERIFY(0x021A6260, func_021A6260);
