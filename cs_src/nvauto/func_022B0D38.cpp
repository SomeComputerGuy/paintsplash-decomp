#include "paintsplash.h"

static void func_022B0D38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0D38, void, arg0);
    gabi::store<s32>(arg0, 0);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5EF4u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5EF0u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F04u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F08u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F00u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F0Cu) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F18u) + 0xC);
    gabi::call<s32>(0x022515A4, gabi::load<s32>(0x100B5F10u) + 0xC);
}

VERIFY(0x022B0D38, func_022B0D38);
