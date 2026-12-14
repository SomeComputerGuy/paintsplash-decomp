#include "paintsplash.h"

static u32 forwardToGlobal_024A8870(u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x024A8870, u32, value, flag);
    if (flag != 0u) {
        return value;
    }
    u32 global = gabi::load<u32>(0x100B5F44u);
    if (value == 0u) {
        return gabi::call<u32>(0x0218AD70, global);
    }
    return gabi::call<u32>(0x0218ACB0, global);
}

VERIFY(0x024A8870, forwardToGlobal_024A8870);
