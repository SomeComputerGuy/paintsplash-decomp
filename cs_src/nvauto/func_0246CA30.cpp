#include "paintsplash.h"

static void func_0246CA30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246CA30, void, arg0, arg1);
    gabi::call<void>(0x02413C84, arg0, arg1);
}

VERIFY(0x0246CA30, func_0246CA30);
