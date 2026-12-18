#include "paintsplash.h"

static void func_02268398(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02268398, void, arg0);
    gabi::call<void>(0x0224B7D8, gabi::load<s32>(arg0 + 0x94C));
}

VERIFY(0x02268398, func_02268398);
