#include "paintsplash.h"

static void func_0211F130(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211F130, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x38, 0x100163BC);
        gabi::call<s32>(0x0211F07C, arg0);
        gabi::call<s32>(0x0211F0E8, arg0 + 0x28);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0211F130, func_0211F130);
