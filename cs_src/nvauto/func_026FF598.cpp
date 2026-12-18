#include "paintsplash.h"

static void func_026FF598(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026FF598, void, arg0);
    gabi::call<void>(0x026EF054, arg0);
}

VERIFY(0x026FF598, func_026FF598);
