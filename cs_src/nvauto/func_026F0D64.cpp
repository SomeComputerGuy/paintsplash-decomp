#include "paintsplash.h"

static void func_026F0D64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F0D64, void, arg0);
    gabi::call<void>(0x02704550, arg0 - 0x178);
}

VERIFY(0x026F0D64, func_026F0D64);
