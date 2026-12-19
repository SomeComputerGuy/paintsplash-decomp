#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022AB308()
{
    PAINTSPLASH_FUNC(0x022AB308, s32);
    s32 temp_r3;
    s32 var_r29;

    var_r29 = 0;
loop_1:
    temp_r3 = gabi::call<s32>(0x022A4C80, (s32)g_100B5F24.get(), var_r29);
    if (temp_r3 != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x2C), temp_r3) != 0) {
        var_r29 += 1;
        goto loop_1;
    }
    return temp_r3;
}

VERIFY(0x022AB308, func_022AB308);
