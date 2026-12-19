#include "paintsplash.h"
#include "g_globals.h"

static u32 checkState023E046C(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023E046C, u32, self, argument);
    u32 value = gabi::load<u32>(self + 0x48B8C4u);
    s32 result = gabi::call<s32>(0x023CA324, value, argument);
    if (result != 0)
        return 1;
    if ((s32)argument != 0)
        return 0;
    s32 second = gabi::call<s32>(0x024087C0, self + 0x48A920u);
    if (second != 0)
        return 1;
    if (g_100B59DF.get() == 0)
        return 0;
    return 1;
}

VERIFY(0x023E046C, checkState023E046C);
