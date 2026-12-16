#include "paintsplash.h"

static void func_0218A7AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218A7AC, void, arg0);
    gabi::call<s32>(0x02630994, arg0 + 0x288, 0x1001F2D8, 0x1001F2CC, 0);
    gabi::store<s32>(arg0 + 0x1F3C, 1);
}

VERIFY(0x0218A7AC, func_0218A7AC);
