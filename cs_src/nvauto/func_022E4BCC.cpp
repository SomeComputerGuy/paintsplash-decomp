#include "paintsplash.h"

static void func_022E4BCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E4BCC, void, arg0, arg1);
    gabi::call<void>(0x022EBB98, arg1);
}

VERIFY(0x022E4BCC, func_022E4BCC);
