#include "paintsplash.h"

static void func_021E5CF0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021E5CF0, void, arg0, arg1, arg2);
    gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x1C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(arg0 + 0x20, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(arg2));
    gabi::store<s32>(arg0 + 0x28, gabi::load<s32>(arg2 + 4));
    gabi::store<s8>(arg0 + 0x5C, (s8)1);
    gabi::store<s32>(arg0 + 0x2C, gabi::load<s32>(arg2 + 8));
}

VERIFY(0x021E5CF0, func_021E5CF0);
