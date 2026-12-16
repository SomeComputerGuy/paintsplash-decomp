#include "paintsplash.h"

static void func_026032D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026032D8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 8, 0x1008DE70);
        gabi::call<s32>(0x0262F958, arg0 + 0x20);
        gabi::call<s32>(0x0262FB98, arg0 + 0x20, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026032D8, func_026032D8);
