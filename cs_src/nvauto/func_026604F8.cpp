#include "paintsplash.h"

static void func_026604F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026604F8, void, arg0, arg1);
    s32 temp_r4;

    if (arg0 != 0) {
        gabi::call<s32>(0x0262F958, arg0 + 8);
        temp_r4 = gabi::load<s32>(arg0);
        if (temp_r4 != 0) {
            gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
            gabi::store<s32>(arg0, 0);
        }
        gabi::call<s32>(0x0262FB98, arg0 + 8, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026604F8, func_026604F8);
