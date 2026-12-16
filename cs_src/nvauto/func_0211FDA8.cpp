#include "paintsplash.h"

static void func_0211FDA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211FDA8, void, arg0);
    gabi::call<s32>(0x021227BC, arg0);
    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x18) + 0x131D) != 0) {
        gabi::call<s32>(0x0217BB04, gabi::load<s32>(gabi::load<u32>(0x100B5F44u) + 0x34));
    }
}

VERIFY(0x0211FDA8, func_0211FDA8);
