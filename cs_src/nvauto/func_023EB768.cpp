#include "paintsplash.h"
#include "Class_024035A4.h"

static void func_023EB768(Class_024035A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EB768, void, arg0, arg1);
    arg0->field_0x28 = (s32)(arg1);
}

VERIFY(0x023EB768, func_023EB768);
