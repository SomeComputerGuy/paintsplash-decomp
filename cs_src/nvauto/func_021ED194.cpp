#include "paintsplash.h"

static void func_021ED194(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ED194, void, arg0);
    if (arg0 == 0) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B409Cu), 0);
        return;
    }
    if (arg0 == 1) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A0u), 0);
        return;
    }
    if (arg0 == 2) {
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A4u), 0);
        return;
    }
    return;
}

VERIFY(0x021ED194, func_021ED194);
