#include "paintsplash.h"

static void func_023C3718(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C3718, void, arg0, arg1);
    gabi::call<void>(0x023C4E54, gabi::load<s32>(arg0 + 0x58), arg1);
}

VERIFY(0x023C3718, func_023C3718);
