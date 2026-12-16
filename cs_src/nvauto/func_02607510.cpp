#include "paintsplash.h"

static void func_02607510(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02607510, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 8, 0x1008E118);
        gabi::call<s32>(0x0262F958, arg0 + 0x18);
        gabi::call<s32>(0x0262FB98, arg0 + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02607510, func_02607510);
