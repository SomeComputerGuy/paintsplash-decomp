#include "paintsplash.h"

static void func_021A62A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A62A4, void, arg0);
    gabi::store<s32>(arg0, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1002082C, 0));
}

VERIFY(0x021A62A4, func_021A62A4);
