#include "paintsplash.h"
#include "g_globals.h"

static u32 forwardToGlobal_024A8870(u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x024A8870, u32, value, flag);
    if (flag != 0u) {
        return value;
    }
    u32 global = g_100B5F44.get();
    if (value == 0u) {
        return gabi::call<u32>(0x0218AD70, global);
    }
    return gabi::call<u32>(0x0218ACB0, global);
}

VERIFY(0x024A8870, forwardToGlobal_024A8870);
