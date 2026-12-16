#include "paintsplash.h"

static void func_022C555C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C555C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xB58, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0xB5C, gabi::load<s32>(arg1 + 4));
    if (gabi::call<s32>(0x02414A40, arg0 + 0xB58) != 0) {
        gabi::store<s32>(arg0 + 0xB60, gabi::load<s32>(gabi::call<s32>(0x02414A40, arg0 + 0xB58) + 0x14));
        return;
    }
    gabi::store<s32>(arg0 + 0xB60, 0);
}

VERIFY(0x022C555C, func_022C555C);
