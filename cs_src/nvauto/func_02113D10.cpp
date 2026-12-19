#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02113D10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02113D10, s32, arg0);
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x02113B48);
    gabi::call<s32>(0x02113C2C, temp_r3 + 0x10, (s32)g_100D5708.get(), 0x10016110);
    temp_r3_2 = gabi::load<u32>(gabi::call<s32>(0x02414A40, temp_r3 + 0x10));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0xA4), temp_r3_2, 0, arg0);
    gabi::call<s32>(0x02113CD4, temp_r3 + 0x10);
    return gabi::load<s32>(temp_r3);
}

VERIFY(0x02113D10, func_02113D10);
