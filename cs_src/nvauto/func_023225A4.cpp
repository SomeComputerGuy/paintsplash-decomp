#include "paintsplash.h"

static void func_023225A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023225A4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB5F, (s8)arg1);
}

VERIFY(0x023225A4, func_023225A4);
