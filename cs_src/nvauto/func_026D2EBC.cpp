#include "paintsplash.h"

static void func_026D2EBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D2EBC, void, arg0, arg1);
    gabi::call<void>(0x026D2E1C, arg0 + 0x4A8, arg1);
}

VERIFY(0x026D2EBC, func_026D2EBC);
