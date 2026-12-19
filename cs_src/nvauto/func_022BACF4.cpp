#include "paintsplash.h"
#include "Class_022BACF4.h"

static void func_022BACF4(Class_022BACF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BACF4, void, arg0, arg1);
    arg0->field_0x7840 = (s32)(arg1);
}

VERIFY(0x022BACF4, func_022BACF4);
