#include "paintsplash.h"

static void func_023215B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023215B4, void, arg0);
    gabi::call<void>(0x02265B04, arg0);
}

VERIFY(0x023215B4, func_023215B4);
