#include "paintsplash.h"

static void func_0216C5E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216C5E4, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x471) != 0) {
        gabi::call<s32>(0x0216A568, gabi::load<s32>(arg0 + 0x448));
        gabi::call<s32>(0x0216A630, gabi::load<s32>(arg0 + 0x448));
    }
    gabi::store<s8>(arg0 + 0x46F, (s8)0);
}

VERIFY(0x0216C5E4, func_0216C5E4);
