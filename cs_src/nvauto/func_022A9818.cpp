#include "paintsplash.h"

static void func_022A9818(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A9818, void, arg0, arg1, arg2, farg0);
    if (gabi::call<s32>(0x022A9640, arg0, gabi::load<s32>(arg0 + 0x38), arg1, arg2, farg0) != 0) {
        gabi::store<s32>(arg0 + 0x48, 1);
        gabi::store<f32>(arg0 + 0x4C, gabi::load<f32>(0x1002D95Cu));
        if (gabi::load<s32>(gabi::call<s32>(0x022A9344, gabi::load<s32>(arg0 + 0x38), arg2) + 8) == 0) {
            gabi::store<s32>(arg0 + 0x48, 2);
        }
    }
    gabi::call<s32>(0x022A980C, arg0);
}

VERIFY(0x022A9818, func_022A9818);
