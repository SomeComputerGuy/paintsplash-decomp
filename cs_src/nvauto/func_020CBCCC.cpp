#include "paintsplash.h"
#include "Class_020CBCCC.h"

static void func_020CBCCC(Class_020CBCCC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020CBCCC, void, arg0, arg1);
    arg0->field_0x38 = (s32)(arg1);
}

VERIFY(0x020CBCCC, func_020CBCCC);
