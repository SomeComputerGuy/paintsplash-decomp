#include "paintsplash.h"

static void func_020F842C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F842C, void, arg0, arg1);
    gabi::call<s32>(0x020F6940, arg0, arg1 + 0x3C, arg1 + 0x4C, arg1 + 0x74, gabi::load<s32>(arg0 + 0xA4), (s32)gabi::load<u8>(arg0 + 0x9C));
}

VERIFY(0x020F842C, func_020F842C);
