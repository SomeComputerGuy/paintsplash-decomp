#include "paintsplash.h"

static void func_0216C63C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216C63C, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x471) != 0) {
        gabi::call<s32>(0x0216C630, arg0);
        gabi::call<s32>(0x0216A630, gabi::load<s32>(arg0 + 0x448));
    }
}

VERIFY(0x0216C63C, func_0216C63C);
