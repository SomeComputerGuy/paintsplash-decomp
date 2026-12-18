#include "paintsplash.h"

static void func_026A1EC8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A1EC8, void, arg0, arg1);
    gabi::call<void>(0x026A1E74, arg0);
}

VERIFY(0x026A1EC8, func_026A1EC8);
