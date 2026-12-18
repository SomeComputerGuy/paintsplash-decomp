#include "paintsplash.h"

static void func_026FA678(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026FA678, void, arg0);
    gabi::call<void>(0x026F56C0, gabi::load<s32>(arg0 + 0x29C));
}

VERIFY(0x026FA678, func_026FA678);
