#include "paintsplash.h"
#include "g_globals.h"

static void func_02440CAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02440CAC, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;
    u32 temp_r31;

    temp_r31 = g_100B5EC4.get();
    gabi::store<s32>(temp_r31 + 0x360, arg1);
    gabi::store<s32>(temp_r31 + 0x36C, 0);
    gabi::store<s32>(temp_r31 + 0x368, 0);
    gabi::store<s16>(temp_r31 + 0x364, (s16)0x32);
    temp_r29 = gabi::load<s32>(temp_r31);
    temp_r3 = gabi::call<s32>(0x025E0534, 0x168, (s32)temp_r31, 0x63686C64);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0243EE38, temp_r3, arg0);
    }
    gabi::store<s32>(temp_r31, temp_r29);
}

VERIFY(0x02440CAC, func_02440CAC);
