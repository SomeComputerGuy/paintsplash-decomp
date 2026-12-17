#include "paintsplash.h"

static void func_022A9B1C(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A9B1C, void, arg0, arg1, arg2, farg0);
    if (gabi::call<s32>(0x022A98A4, arg0, gabi::load<s32>(arg0 + 0x38), arg1, arg2, farg0) != 0) {
        gabi::store<s32>(arg0 + 0x48, 3);
    }
    if ((s32)gabi::load<u8>(arg0 + 0x64) != 0) {
        gabi::store<s32>(arg0 + 0x48, 0);
        gabi::call<s32>(0x022A94AC, arg0);
    }
    gabi::call<s32>(0x022A9A4C, gabi::call<s32>(0x022A9A40, arg0), arg1);
}

VERIFY(0x022A9B1C, func_022A9B1C);
