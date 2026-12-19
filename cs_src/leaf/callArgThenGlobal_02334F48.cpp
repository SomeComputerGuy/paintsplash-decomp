#include "paintsplash.h"
#include "g_globals.h"

static u32 callArgThenGlobal_02334F48(u32 ignored, u32 value)
{
    PAINTSPLASH_FUNC(0x02334F48, u32, ignored, value);
    (void)ignored;
    gabi::call<void>(0x0232B07C, value);
    return gabi::call<u32>(0x02334180, g_100B5178.get(), 4u, value, 0u);
}

VERIFY(0x02334F48, callArgThenGlobal_02334F48);
