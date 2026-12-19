#include "paintsplash.h"
#include "g_globals.h"

static void func_024C94AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C94AC, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::store<s32>(temp_r3 + 0x200, gabi::load<s32>(temp_r3 + 0x200));
    gabi::store<s32>(temp_r3 + 0x204, (s32)(gabi::load<s32>(temp_r3 + 0x204) & 0xDFFFFFFFu));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C94AC, func_024C94AC);
