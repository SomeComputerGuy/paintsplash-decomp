#include "paintsplash.h"
#include "Class_1003C790.h"

static void func_023866AC(Class_1003C790* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023866AC, void, arg0, arg1);
    arg0->field_0x14 = (s32)(arg1);
}

VERIFY(0x023866AC, func_023866AC);
