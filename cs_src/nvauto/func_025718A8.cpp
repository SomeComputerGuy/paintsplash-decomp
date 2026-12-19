#include "paintsplash.h"
#include "g_globals.h"

static void func_025718A8()
{
    PAINTSPLASH_FUNC(0x025718A8, void);
    u32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = g_100B5EDC.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3);
}

VERIFY(0x025718A8, func_025718A8);
