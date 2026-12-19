#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022C8010(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C8010, s32, arg0, arg1);
    gabi::call<s32>(0x022124F0, (s32)g_100B5F54.get(), gabi::load<s32>(arg1 + 0x50));
    return 1;
}

VERIFY(0x022C8010, func_022C8010);
