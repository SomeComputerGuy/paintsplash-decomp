#include "paintsplash.h"

static void func_02666CE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02666CE0, void, arg0);
    gabi::call<void>(0x02666BB4, arg0, (s32)gabi::load<s16>(arg0 + 0x354));
}

VERIFY(0x02666CE0, func_02666CE0);
