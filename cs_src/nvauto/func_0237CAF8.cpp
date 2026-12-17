#include "paintsplash.h"

static void func_0237CAF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAF8, void, arg0);
    gabi::call<void>(0x0237DA94, 0x1003BECC);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0xC0004E80, (s32)gabi::cpu->r[3], 0, 0, gabi::load<s32>(arg0 + 0x10) + 0x3C, 0);
    gabi::call<void>(0xC0005000, gabi::load<s32>(gabi::load<u32>(0x100B5EC8u) + 0xEC));
    gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x10));
    gabi::call<void>(0xC0004E88, 1, 0);
}

VERIFY(0x0237CAF8, func_0237CAF8);
