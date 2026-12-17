#include "paintsplash.h"

static void func_0267655C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267655C, void, arg0);
    gabi::store<s32>(arg0, 0); gabi::store<s32>(arg0 + 4, 0); gabi::store<s32>(arg0 + 8, 0);
    gabi::call<void>(0x02676374, arg0 + 0xC);
    gabi::call<void>(0x02676374, arg0 + 0x18);
    gabi::call<void>(0x02676374, arg0 + 0x24);
    gabi::store<s8>(arg0 + 0x31, (s8)0);
}

VERIFY(0x0267655C, func_0267655C);
