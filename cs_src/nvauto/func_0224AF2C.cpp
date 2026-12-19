#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0224AF2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224AF2C, s32, arg0, arg1);
    if ((s32)gabi::load<u8>(arg1 + 0x118) == 0 && gabi::call<s32>(0x022D4410, (s32)g_100B5EF8.get()) != 0 && gabi::call<s32>(0x022D4418, (s32)g_100B5EF8.get()) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x0224AF2C, func_0224AF2C);
