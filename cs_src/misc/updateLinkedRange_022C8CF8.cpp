#include "paintsplash.h"

static void updateLinkedRange022C8CF8(u32 arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x022C8CF8, void, arg1, arg2, arg3);
    if (arg2 == 0) {
        return;
    }
    u32 middle = gabi::call<u32>(0x02264C20, arg1);
    if (middle == 0) {
        return;
    }
    u32 value = gabi::call<u32>(0x0238820C, middle, arg2);
    if ((s32)value < 0) {
        return;
    }
    u32 mode = gabi::call<u32>(0x02388290, middle, value);
    if (mode == 0) {
        mode = gabi::call<u32>(0x023883B4, middle, value);
    }
    gabi::call<void>(0x0238789C, mode);
    gabi::call<void>(0x02264C70, arg1);
    gabi::call<void>(0x023878DC, mode, (arg3 != 0) ? 1u : 0u);
}

VERIFY(0x022C8CF8, updateLinkedRange022C8CF8);
