#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_022F574C(Class_021C74B4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F574C, void, arg0, arg1);
    arg0->field_0x54 = (s32)(arg1);
}

VERIFY(0x022F574C, func_022F574C);
