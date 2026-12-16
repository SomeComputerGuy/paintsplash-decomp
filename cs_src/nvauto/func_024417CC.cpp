#include "paintsplash.h"

static void func_024417CC()
{
    PAINTSPLASH_FUNC(0x024417CC, void);
    if (gabi::call<s32>(0x022DD0F4, gabi::load<s32>(0x100B5F0Cu)) != 0 && gabi::call<s32>(0x022C6CB8, gabi::load<s32>(0x100B5F18u)) != 0) {
        gabi::call<s32>(0x025E0E60, gabi::load<s32>(0x100B5EC4u), 0x100482AC);
    }
}

VERIFY(0x024417CC, func_024417CC);
