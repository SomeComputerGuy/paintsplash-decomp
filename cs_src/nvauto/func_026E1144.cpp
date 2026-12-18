#include "paintsplash.h"

static void func_026E1144(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E1144, void, arg0);
    gabi::call<void>(0x026E1084, arg0 + 0xC);
}

VERIFY(0x026E1144, func_026E1144);
