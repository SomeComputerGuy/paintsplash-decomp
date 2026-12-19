#include "paintsplash.h"
#include "g_globals.h"

static void func_02379ED4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02379ED4, void, arg0, arg1);
    gabi::call<s32>(0x02385AEC, (s32)g_100B5EC8.get());
    gabi::call<s32>(0x02363DEC, gabi::load<s32>(arg1 + 0x1C0));
}

VERIFY(0x02379ED4, func_02379ED4);
