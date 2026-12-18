#include "paintsplash.h"

static void func_026F0D5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F0D5C, void, arg0);
    gabi::call<void>(0x026F0B74, arg0 - 0x178);
}

VERIFY(0x026F0D5C, func_026F0D5C);
