#include "paintsplash.h"

static void func_026EDB40(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026EDB40, void, arg0, arg1, arg2);
    gabi::call<void>(0x026EDAD0, arg0 + 0x18, arg1, arg2);
}

VERIFY(0x026EDB40, func_026EDB40);
