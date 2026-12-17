#include "paintsplash.h"

static void func_021ED130(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021ED130, void, arg0, arg1);
    if (arg0 == 0) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B409Cu), arg1 + 1);
        return;
    }
    if (arg0 == 1) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A0u), arg1 + 1);
        return;
    }
    if (arg0 == 2) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A4u), arg1 + 1);
        return;
    }
    return;
}

VERIFY(0x021ED130, func_021ED130);
