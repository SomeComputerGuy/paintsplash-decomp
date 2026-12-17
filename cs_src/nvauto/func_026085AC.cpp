#include "paintsplash.h"

static void func_026085AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026085AC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 8, 0x1008E1F8);
        gabi::call<s32>(0x0262F958, arg0 + 0x10);
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), gabi::load<s32>(arg0 + 0xC));
        gabi::call<s32>(0x0262FB98, arg0 + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026085AC, func_026085AC);
