#include "paintsplash.h"
#include "Class_022692E4.h"

static void func_022DA88C(Class_022692E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA88C, void, arg0, arg1);
    arg0->field_0x9A0 = (s32)(arg1);
}

VERIFY(0x022DA88C, func_022DA88C);
