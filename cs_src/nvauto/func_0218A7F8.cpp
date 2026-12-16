#include "paintsplash.h"

static void func_0218A7F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218A7F8, void, arg0);
    gabi::call<s32>(0x02630994, arg0 + 0x288, 0x1001F2E8, 0x1001F2F8, 0);
    gabi::store<s32>(arg0 + 0x1F3C, 0);
}

VERIFY(0x0218A7F8, func_0218A7F8);
