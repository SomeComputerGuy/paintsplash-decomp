#include "paintsplash.h"

static void func_02175E0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02175E0C, void, arg0);
    gabi::call<s32>(0x021302F0, arg0);
    gabi::store<s32>(arg0 + 0x20, 0);
    gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x1C));
    gabi::store<s32>(arg0 + 0x24, 0);
    gabi::store<s32>(arg0 + 0x14, 0);
}

VERIFY(0x02175E0C, func_02175E0C);
