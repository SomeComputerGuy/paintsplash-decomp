#include "paintsplash.h"

static void func_02268898(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02268898, void, arg0);
    gabi::call<void>(0x0226864C, arg0, -1);
}

VERIFY(0x02268898, func_02268898);
