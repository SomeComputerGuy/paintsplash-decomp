#include "paintsplash.h"
#include "g_globals.h"

static void func_02221A90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02221A90, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r5;

    temp_r3 = gabi::call<s32>(0x02220ED8, (s32)g_100B4730.get(), arg1);
    if (temp_r3 >= 0) {
        temp_r5 = arg0 + 0x500;
        temp_r12 = temp_r3 / 32 * 4;
        gabi::store<s32>(temp_r5 + temp_r12, gabi::load<s32>(temp_r5 + temp_r12) & ~(1 << temp_r3 - ((temp_r3 >> 0x1F & 0x1F) + temp_r3 & 0xFFFFFFE0u)));
    }
}

VERIFY(0x02221A90, func_02221A90);
