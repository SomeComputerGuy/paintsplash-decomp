#include "paintsplash.h"

static void func_02704C6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704C6C, void, arg0);
    gabi::call<void>(0x026FCCBC, gabi::load<s32>(arg0 + 0x38));
}

VERIFY(0x02704C6C, func_02704C6C);
