#include "paintsplash.h"

static void func_0248A628(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248A628, void, arg0);
    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x0212F0AC, gabi::load<s32>(0x100B5F40u));
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 0);
        return;
    }
    gabi::call<s32>(0x0212EF60, gabi::load<s32>(0x100B5F40u), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248A628, func_0248A628);
