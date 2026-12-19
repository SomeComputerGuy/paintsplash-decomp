#include "paintsplash.h"
#include "g_globals.h"

static void func_0263C63C()
{
    PAINTSPLASH_FUNC(0x0263C63C, void);
    u32 temp_r3;

    gabi::store<s8>(g_100B5F40.get() + 0x45, (s8)0);
    gabi::call<s32>(0x0212D9D4, (s32)g_100B5F40.get());
    gabi::call<s32>(0x025DDE0C, 0, 0x40);
    gabi::call<s32>(0x025BEEAC, gabi::load<s32>(g_100B5F2C.get() + 0x358));
    gabi::call<s32>(0x025BECBC, gabi::load<s32>(g_100B5F2C.get() + 0x358));
    gabi::call<s32>(0x025BEAC8, gabi::load<s32>(g_100B5F2C.get() + 0x358));
    temp_r3 = gabi::load<u32>(g_100B5F40.get() + 0x7C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x44), temp_r3);
    gabi::call<s32>(0x0267613C, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 8));
}

VERIFY(0x0263C63C, func_0263C63C);
