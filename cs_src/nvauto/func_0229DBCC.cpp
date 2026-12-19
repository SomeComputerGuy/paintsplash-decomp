#include "paintsplash.h"
#include "Class_0229DBCC.h"

static void func_0229DBCC(Class_0229DBCC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229DBCC, void, arg0, arg1);
    arg0->field_0x8 = (s32)(arg1);
}

VERIFY(0x0229DBCC, func_0229DBCC);
