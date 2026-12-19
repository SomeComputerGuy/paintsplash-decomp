#include "paintsplash.h"
#include "g_globals.h"

static void func_022FC0CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022FC0CC, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::load<s32>(arg1 + 0x24) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x023857BC, (s32)g_100B5EC8.get(), 0x19);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3, gabi::load<s32>(arg1 + 0x24));
        gabi::store<s32>(arg1 + 0x20, 0); gabi::store<s32>(arg1 + 0x24, 0);
    }
}

VERIFY(0x022FC0CC, func_022FC0CC);
