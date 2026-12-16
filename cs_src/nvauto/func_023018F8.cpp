#include "paintsplash.h"

static void func_023018F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023018F8, void, arg0);
    gabi::call<s32>(0x02375E90, gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0xC)), gabi::load<s32>(0x100B5090u));
}

VERIFY(0x023018F8, func_023018F8);
