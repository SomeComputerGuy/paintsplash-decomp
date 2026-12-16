#include "paintsplash.h"

static void func_0273CD84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273CD84, void, arg0);
    gabi::call<s32>(0x0272E7A0, arg0);
    gabi::store<s32>(arg0 + 0x50, 0);
    gabi::store<s32>(arg0 + 0x48, 0);
    gabi::store<s32>(arg0 + 0x4C, 0);
}

VERIFY(0x0273CD84, func_0273CD84);
