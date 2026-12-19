#include "paintsplash.h"
#include "g_globals.h"

static void func_02591A28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02591A28, void, arg0);
    s32 temp_r30;

    temp_r30 = gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x48);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x026486E0, temp_r30, arg0);
}

VERIFY(0x02591A28, func_02591A28);
