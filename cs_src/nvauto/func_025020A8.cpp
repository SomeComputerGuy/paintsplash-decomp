#include "paintsplash.h"
#include "g_globals.h"

static void func_025020A8()
{
    PAINTSPLASH_FUNC(0x025020A8, void);
    u32 temp_r3;

    g_100B5B58 = (s8)((s8)0);
    gabi::call<s32>(0x02212408);
    gabi::call<s32>(0x02212324, (s32)g_100B5F54.get(), gabi::call<s32>(0x02502010));
    temp_r3 = (u32)gabi::call<s32>(0x02502010);
    gabi::store<s32>(temp_r3 + 4, 0);
    gabi::store<s32>(temp_r3 + 8, 0);
    gabi::store<s32>(temp_r3, 0);
}

VERIFY(0x025020A8, func_025020A8);
