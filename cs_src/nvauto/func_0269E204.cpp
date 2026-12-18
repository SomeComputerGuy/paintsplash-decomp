#include "paintsplash.h"

static void func_0269E204(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269E204, void, arg0, arg1);
    gabi::call<void>(0x0269A260, gabi::load<s32>(arg0 + 0x18), arg1);
}

VERIFY(0x0269E204, func_0269E204);
