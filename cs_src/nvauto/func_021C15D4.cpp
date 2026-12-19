#include "paintsplash.h"
#include "Class_021C15D4.h"

static void func_021C15D4(Class_021C15D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C15D4, void, arg0, arg1);
    arg0->field_0x3258 = (s32)(arg1);
}

VERIFY(0x021C15D4, func_021C15D4);
