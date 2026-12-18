#include "paintsplash.h"

static void func_023215B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023215B0, void, arg0);
    gabi::call<void>(0x02265AD8, arg0);
}

VERIFY(0x023215B0, func_023215B0);
