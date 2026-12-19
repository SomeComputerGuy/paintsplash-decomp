#include "paintsplash.h"
#include "g_globals.h"

static void func_025FDC30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025FDC30, void, arg0);
    s32 temp_r30;
    s32 temp_r3;
    u32 temp_r31;

    temp_r31 = g_100B5EC4.get();
    temp_r30 = gabi::load<s32>(temp_r31);
    gabi::store<s32>(temp_r31 + 0x36C, 0);
    gabi::store<s32>(temp_r31 + 0x360, 0x1008CDC8);
    gabi::store<s32>(temp_r31 + 0x368, 0);
    gabi::store<s16>(temp_r31 + 0x364, (s16)0x63);
    temp_r3 = gabi::call<s32>(0x025E0534, 0x1C8, (s32)temp_r31, 0x63686C64);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x025EE064, temp_r3, arg0);
    }
    gabi::store<s32>(temp_r31, temp_r30);
}

VERIFY(0x025FDC30, func_025FDC30);
