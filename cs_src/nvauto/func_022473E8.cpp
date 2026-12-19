#include "paintsplash.h"
#include "Class_02246D18.h"

static void func_022473E8(Class_02246D18* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022473E8, void, arg0, arg1);
    arg0->field_0x108 = (s32)(arg1);
}

VERIFY(0x022473E8, func_022473E8);
