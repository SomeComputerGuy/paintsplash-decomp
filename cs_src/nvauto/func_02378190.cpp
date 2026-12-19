#include "paintsplash.h"
#include "Class_02378190.h"

static void func_02378190(Class_02378190* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02378190, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x02378190, func_02378190);
