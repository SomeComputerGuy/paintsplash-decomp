#include "paintsplash.h"
#include "g_globals.h"

static void func_02592DCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02592DCC, void, arg0);
    gabi::call<s32>(0x026669A8, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02592DCC, func_02592DCC);
