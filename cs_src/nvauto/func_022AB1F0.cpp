#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022AB1F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AB1F0, s32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022A8FB8, arg1);
    if (gabi::call<s32>(0x022A4C54, (s32)g_100B5F24.get(), temp_r3) == 0) {
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0xC), temp_r3, 3);
        }
        return 0;
    }
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x14), temp_r3, arg0);
    return temp_r3;
}

VERIFY(0x022AB1F0, func_022AB1F0);
