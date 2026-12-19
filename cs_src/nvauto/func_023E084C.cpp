#include "paintsplash.h"
#include "g_globals.h"

static void func_023E084C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E084C, void, arg0);
    u32 temp_r31;

    if ((s32)g_100B59C2.get() == 0 || (s32)g_100B59B3.get() == 0) {
        gabi::call<s32>(0x023CA314, gabi::load<s32>(arg0 + 0x48A920 + 0xFA4), 0, 0);
        return;
    }
    temp_r31 = (u32)(arg0 + 0x48A920);
    if ((s32)gabi::load<u8>(temp_r31 + 0x301) != 0) {
        gabi::call<s32>(0x023E05AC, arg0, (s32)temp_r31);
        gabi::call<s32>(0x02408790, (s32)temp_r31);
    }
    gabi::call<s32>(0x023CA314, gabi::load<s32>(temp_r31 + 0xFA4), 0, 0);
}

VERIFY(0x023E084C, func_023E084C);
