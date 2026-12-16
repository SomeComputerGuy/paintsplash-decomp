#include "paintsplash.h"

static void func_023225CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023225CC, void, arg0);
    gabi::store<s32>(arg0 + 0xB44, gabi::call<s32>(0x02337C84, arg0 + 0xD18));
}

VERIFY(0x023225CC, func_023225CC);
