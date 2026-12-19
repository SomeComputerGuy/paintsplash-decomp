#include "paintsplash.h"
#include "Class_022A73C8.h"

static void func_022A73C8(Class_022A73C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A73C8, void, arg0, arg1);
    arg0->field_0x0 = (s32)(arg1);
}

VERIFY(0x022A73C8, func_022A73C8);
