#include "paintsplash.h"

static void func_0273AB64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273AB64, void, arg0);
    gabi::call<void>(0xC0004888, arg0 + 0xC, 0x100B177C, 4);
    gabi::store<s32>(arg0 + 8, 0xA); gabi::store<s16>(arg0 + 0x30, (s16)1); gabi::store<s32>(arg0 + 0x3C, 0); gabi::store<s32>(arg0 + 0x44, 0); gabi::store<s8>(arg0 + 0x32, (s8)0); gabi::store<s32>(arg0 + 0x40, 0); gabi::store<s32>(arg0 + 0x38, 0);
}

VERIFY(0x0273AB64, func_0273AB64);
