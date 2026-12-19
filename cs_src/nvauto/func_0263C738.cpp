#include "paintsplash.h"
#include "g_globals.h"

static void func_0263C738()
{
    PAINTSPLASH_FUNC(0x0263C738, void);
    u32 temp_r3;

    gabi::call<s32>(0x026760BC, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 8));
    temp_r3 = gabi::load<u32>(g_100B5F40.get() + 0x7C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C), temp_r3);
    gabi::call<s32>(0x025BE8BC, gabi::load<s32>(g_100B5F2C.get() + 0x358), 0x100930D4);
    gabi::call<s32>(0x025BEB48, gabi::load<s32>(g_100B5F2C.get() + 0x358), 0x100930D4);
    gabi::call<s32>(0x025BED3C, gabi::load<s32>(g_100B5F2C.get() + 0x358), 0x100930D4);
    gabi::call<s32>(0x02130094, (s32)g_100B5F40.get(), 0);
    gabi::store<s8>(g_100B5F40.get() + 0x45, (s8)1);
}

VERIFY(0x0263C738, func_0263C738);
