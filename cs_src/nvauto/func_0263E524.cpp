#include "paintsplash.h"

static void func_0263E524(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263E524, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x6C, gabi::load<s32>(arg0 + 8));
    gabi::store<s32>(arg0 + 0x78, gabi::load<s32>(arg0 + 0x14));
    gabi::store<s32>(arg0 + 0x74, gabi::load<s32>(arg0 + 0x10));
    gabi::store<s32>(arg0 + 0x88, gabi::load<s32>(arg0 + 0x24));
    gabi::store<s32>(arg0 + 0x80, gabi::load<s32>(arg0 + 0x1C));
    gabi::store<s32>(arg0 + 0x7C, gabi::load<s32>(arg0 + 0x18));
    gabi::store<s32>(arg0 + 0x90, gabi::load<s32>(arg0 + 0x2C));
    gabi::store<s32>(arg0 + 0x84, gabi::load<s32>(arg0 + 0x20));
    gabi::store<s32>(arg0 + 0x70, gabi::load<s32>(arg0 + 0xC));
    gabi::store<s32>(arg0 + 0x8C, gabi::load<s32>(arg0 + 0x28));
    gabi::store<s32>(arg0 + 0x68, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(arg0 + 0x64, arg1);
    gabi::store<s32>(arg0 + 0x94, gabi::load<s32>(arg0 + 0x30));
}

VERIFY(0x0263E524, func_0263E524);
