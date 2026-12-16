#include "paintsplash.h"

static void func_021A61FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A61FC, void, arg0);
    gabi::store<s32>(arg0 + 0xA4, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x100207CC, 0));
    gabi::store<s32>(arg0 + 0xB0, gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x100207EC, 0));
}

VERIFY(0x021A61FC, func_021A61FC);
