#include "paintsplash.h"

static void func_022948A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022948A4, void, arg0);
    gabi::store<s8>(arg0 + 0xD, (s8)gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu)));
}

VERIFY(0x022948A4, func_022948A4);
