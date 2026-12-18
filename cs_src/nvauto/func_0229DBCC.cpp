#include "paintsplash.h"

static void func_0229DBCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229DBCC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 8, arg1);
}

VERIFY(0x0229DBCC, func_0229DBCC);
