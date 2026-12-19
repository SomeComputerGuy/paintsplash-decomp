#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0224BFA0()
{
    PAINTSPLASH_FUNC(0x0224BFA0, s32);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (temp_r3 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xA04) + 0x14), temp_r3 + 0xA00);
        return gabi::load<s32>(temp_r3 + 0xA00);
    }
    return 0x10029900;
}

VERIFY(0x0224BFA0, func_0224BFA0);
