#include "paintsplash.h"

static void func_023DBBC4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023DBBC4, void, arg0, farg0);
    gabi::call<void>(0x023FD530, arg0 + 0x140, farg0);
}

VERIFY(0x023DBBC4, func_023DBBC4);
