#include "paintsplash.h"
#include "Class_022526D4.h"

static void func_022526D4(Class_022526D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022526D4, void, arg0, arg1);
    arg0->field_0x34 = (s8)((s8)arg1);
}

VERIFY(0x022526D4, func_022526D4);
