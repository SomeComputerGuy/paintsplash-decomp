#include "paintsplash.h"

static void func_023099F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023099F4, void, arg0);
    if (gabi::load<s32>(arg0 + 0x24) != 0) {
        gabi::call<s32>(0x02301D60, gabi::call<s32>(0x02306A78, arg0), gabi::load<s32>(arg0 + 0x24));
    }
}

VERIFY(0x023099F4, func_023099F4);
