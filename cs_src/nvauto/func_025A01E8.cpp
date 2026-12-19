#include "paintsplash.h"
#include "Class_025A01E8.h"

static void func_025A01E8(Class_025A01E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A01E8, void, arg0, arg1);
    arg0->field_0x28 = (s32)(arg1);
}

VERIFY(0x025A01E8, func_025A01E8);
