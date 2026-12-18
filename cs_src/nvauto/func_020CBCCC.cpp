#include "paintsplash.h"

static void func_020CBCCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020CBCCC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x38, arg1);
}

VERIFY(0x020CBCCC, func_020CBCCC);
