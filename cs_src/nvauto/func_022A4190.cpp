#include "paintsplash.h"
#include "Class_022A45B4.h"

static void func_022A4190(Class_022A45B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4190, void, arg0, arg1);
    arg0->field_0x1C = (s32)(arg1);
}

VERIFY(0x022A4190, func_022A4190);
