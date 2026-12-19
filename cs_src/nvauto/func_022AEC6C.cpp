#include "paintsplash.h"
#include "Class_022AEA44.h"

static void func_022AEC6C(Class_022AEA44* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AEC6C, void, arg0, arg1);
    arg0->field_0x30 = (s32)(arg1);
}

VERIFY(0x022AEC6C, func_022AEC6C);
