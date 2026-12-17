#include "paintsplash.h"

static void func_025BF208(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BF208, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x18, 0x10087CEC);
        gabi::store<s32>(arg0 + 0xC, 0x10087CA4);
        gabi::call<s32>(0x0241406C, gabi::load<s32>(arg0 + 0x28));
        gabi::store<s32>(arg0 + 0x28, 0);
        gabi::call<s32>(0x025CBA18, arg0 + 0x10, 0);
        gabi::call<s32>(0x025CB5DC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025BF208, func_025BF208);
