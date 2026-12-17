#include "paintsplash.h"

static void func_0243CB00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243CB00, void, arg0);
    s32 temp_r3;

    gabi::call<void>(0xC00052D0);
    gabi::call<void>(0xC00049F8);
    temp_r3 = gabi::call<s32>(0x0243C534, gabi::load<s32>(arg0), 0x100476C4, 8);
    if (temp_r3 != 0 && temp_r3 == -6) {
        gabi::call<void>(0x0243C50C, gabi::load<s32>(arg0));
    }
    gabi::call<void>(0x0243C7DC, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), 0);
    gabi::call<void>(0x021EE400, gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0220C5C0, gabi::load<s32>(arg0 + 8));
    gabi::call<void>(0x0220D194, gabi::load<s32>(arg0 + 8));
    gabi::call<void>(0x021EF270, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x0243CB00, func_0243CB00);
