#include "paintsplash.h"
#include "g_globals.h"

static void func_025E6418(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025E6418, void, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r3;

    if (gabi::call<s32>(0x025E4604, arg1) != 0) {
        temp_r31 = gabi::call<s32>(0x025E4604, arg1);
        temp_r3 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), arg2);
        temp_r0 = gabi::load<s32>(temp_r31 + 8);
        gabi::store<s32>(temp_r31 + 0xC, temp_r3);
        if (temp_r0 != 0) {
            gabi::call<s32>(0x023778F4, temp_r0, temp_r3);
        }
    }
}

VERIFY(0x025E6418, func_025E6418);
